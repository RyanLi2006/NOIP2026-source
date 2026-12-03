#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int mod=998244353;
const int INF=1e8;
int n,q;
long long a[200010];
int x[200010];
int vis[200010]; 
void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i)scanf("%d",&x[i]);
	a[0]=0;
	a[n+1]=0;
	while(q--)
	{
		long long b;
		int y;
		long long r;
		scanf("%lld%d%lld",&b,&y,&r);
		auto it=upper_bound(x+1,x+n+1,y);
		if(it==x+n+1)
		{
			printf("%lld ",b);
			continue;
		}
		int now=it-x;
//		cout<<now<<"\n";
		r-=abs(y-x[now]);
//		cout<<r<<"!\n";
		int left=now-1;
		int right=now;
		int dir=1;//1right -1left
		while(r>=0)
		{
			if(b<a[left]&&b<a[right])break;//attack not enough
			if(dir==1)now=right;
			else now=left;
//			cout<<now<<"@\n";
			if(b>=a[now])
			{
				b+=a[now];
				if(dir==1)
				{
					right++;
					if(right==n+1)break;
					r-=abs(x[right]-x[right-1]);
				}
				else
				{
					left--;
					if(left==0)break;
					r-=abs(x[left]-x[left+1]);
				}
			}
			else
			{
				dir*=-1;
				if(dir==1)
				{
					r-=abs(x[left]-x[right]);
				}
				else
				{
					if(left==0)break;
					r-=abs(x[left]-x[right]);
				}
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)solve();
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
