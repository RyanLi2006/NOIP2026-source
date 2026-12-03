#include <bits/stdc++.h>
using namespace std;

const int N=5e5+5;

int a[N], x[N], L[N][35], R[N][35], cntl[N], cntr[N];
long long s[N];

void work()
{
	int n,q;
	scanf("%d %d",&n,&q);
	s[n+1]=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}

	for(int i=1;i<=n;i++)
		scanf("%d",&x[i]);

	for(int i=1;i<=n;i++)
	{
		cntl[i]=1, L[i][1]=i;
		for(int j=1;j<=cntl[i-1];j++)
			if(a[L[i-1][j]]>s[i]-s[L[i-1][j]])
				L[i][++cntl[i]]=L[i-1][j];
	}

	cntr[n+1]=0;
	for(int i=n;i>=1;i--)
	{
		cntr[i]=1, R[i][1]=i;
		for(int j=1;j<=cntr[i+1];j++)
			if(a[R[i+1][j]]>s[R[i+1][j]-1]-s[i-1])
				R[i][++cntr[i]]=R[i+1][j];
	}

	for(int i=1;i<=n+1;i++)
		R[i][cntr[i]+1]=n+1;

	for(int i=0;i<=n;i++)
		L[i][cntl[i]+1]=0;

	for(int i=1;i<=q;i++)
	{
		int y;
		long long b,r;
		scanf("%lld %d %lld",&b,&y,&r);
		int pos=lower_bound(x+1,x+n+1,y)-x, curl=1, curr=1;
		long long nowb=b;
		while(1)
		{
			while(curr<=cntr[pos] && b>=a[R[pos][curr]] && r>=x[R[pos][curr]]-y)
			{
				curr++;
				if(x[R[pos][curr]-1]-y<=r)
					b += s[R[pos][curr]-1]-s[R[pos][curr-1]-1];
				else
					b += s[upper_bound(x+1,x+n+1,y+r)-x-1]-s[R[pos][curr-1]-1];
			}
			r -= (long long)(x[R[pos][curr]]-y)*2;

			if(curr>cntr[pos] || r<0)
				break;

			pos--;
			while(curl<=cntl[pos] && b>=a[L[pos][curl]] && r>=y-x[L[pos][curl]])
			{
				curl++;
				if(y-x[L[pos][curl]+1]<=r)
					b += s[L[pos][curl-1]]-s[L[pos][curl]];
				else
					b += s[L[pos][curl-1]]-s[lower_bound(x+1,x+n+1,y-r)-x-1];
			}
			r -= (long long)(y-x[L[pos][curl]])*2;

			if(curl>cntl[pos] || r<0 || nowb==b)
				break;

			pos++, nowb=b;
		}

		if(i==q)
			printf("%lld\n",b);
		else
			printf("%lld ",b);
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		work();
	return 0;
}