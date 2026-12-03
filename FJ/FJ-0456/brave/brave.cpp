#include<bits/stdc++.h>
using namespace std;
const int N=500005;
#define ll long long
ll x[N];
ll a[N];
ll pre[N],suf[N];
ll p[N],s[N];
ll stp[20][N],sts[20][N];
ll lg[N];
ll askp(int l,int r)
{
	int t=lg[r-l+1];
	return max(stp[t][l],stp[t][r-(1<<t)+1]);
}
ll asks(int l,int r)
{
	int t=lg[r-l+1];
	return max(sts[t][l],sts[t][r-(1<<t)+1]);
}
const ll inf=1e18;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)
	{
		int n,Q;
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-inf,x[n+1]=inf;
		for(int i=0;i<=n+1;i++) pre[i]=suf[i]=0;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++)
		{
			p[i]=a[i]-pre[i-1];
			s[i]=a[i]-suf[i+1];
		}
		for(int i=1;i<=n;i++) stp[0][i]=p[i],sts[0][i]=s[i];
		for(int t=1;t<=19;t++)
		{
			for(int i=1;i<=n;i++)
			{
				int j=min(i+(1<<(t-1)),n);
				stp[t][i]=max(stp[t-1][i],stp[t-1][j]);
				sts[t][i]=max(sts[t-1][i],sts[t-1][j]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			lg[i]=lg[i-1];
			if((1<<(lg[i]+1))==i) lg[i]++;
		}
		while(Q--)
		{
			ll b,y,tt;
			scanf("%lld%lld%lld",&b,&y,&tt);
			int t=lower_bound(x+1,x+1+n,y)-x-1;
			int o=1;
			int l=t+1,r=t; 
			while((l>1 || r<n) && tt)
			{
//				cout << "               " << b << ' ' << y << ' ' << tt << endl;
				if(o==1)
				{
					int L=r+1,R=n+1;
					while(L<R)
					{
						int mid=(L+R)>>1;
//						cout << r+1 << ' ' << mid << ' ' << askp(r+1,mid) << endl; 
						if(askp(r+1,mid)<=b-pre[r]) L=mid+1;
						else R=mid;
					}
//					cout << "    o=1 " << l << ' ' << r << ' ' << L-1 << endl;
					if(x[L]-y>tt)
					{
						int tmp=upper_bound(x+1,x+1+n,y+tt)-x-1;
						b+=max(0ll,pre[tmp]-pre[r]);
						break;
					}
					if(L>n)
					{
						b+=pre[n]-pre[r];
						r=n;
						break;
					}
					if(r==L-1 && y<=x[r]) break;
					tt-=x[L]-y;
					y=x[L];
					b+=pre[L-1]-pre[r];
					r=L-1;
					o=1-o;
				}
				else
				{
					int L=0,R=l-1;
					while(L<R)
					{
						int mid=(L+R+1)>>1;
						if(asks(mid,l-1)<=b-suf[l]) R=mid-1;
						else L=mid;
					}
//					cout << "     o=0 " << L+1 << ' ' << l << ' ' << r << endl; 
					if(y-x[L]>tt)
					{
						int tmp=lower_bound(x+1,x+1+n,y-tt)-x;
						b+=max(0ll,pre[l-1]-pre[tmp-1]);
						break;
					}
					if(L<1)
					{
						b+=pre[l-1];
						l=n;
						break;
					}
					if(l==L+1) break;
					tt-=y-x[L];
					y=x[L];
					b+=pre[l-1]-pre[L];
					l=L+1;
					o=1-o;
				}
			}
//			cout << "                             ";
			printf("%lld",b);
			if(Q) printf(" ");
//			cout << endl;
		}
		printf("\n");
	}
	return 0;
}


/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 100


0 1
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

*/
