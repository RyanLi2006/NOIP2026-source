#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define il inline
using namespace std;
const int maxn=5e5+10;
int n,q,flag;
int a[maxn],b[maxn],pre[maxn],suf[maxn],st1[maxn][21],st2[maxn][21];
int q1(int x,int y)
{
	if(x>y) return -1e18;
	int lg=__lg(y-x+1);
	return max(st1[x][lg],st1[y-(1<<lg)+1][lg]);
}
int q2(int x,int y)
{
	if(x>y) return -1e18;
	int lg=__lg(y-x+1);
	return max(st2[x][lg],st2[y-(1<<lg)+1][lg]);
}
void _main()
{
	cin>>n>>q,b[0]=-2e9,b[n+1]=2e9,pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int i=1;i<=n;i++) st1[i][0]=a[i]-pre[i-1],st2[i][0]=a[i]-suf[i+1];
	for(int i=1;(1<<i)<=n;i++) for(int j=1;j+(1<<i)-1<=n;j++)
	{
		st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
		st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
	}
	while(q--)
	{
		int h,s,t;
		cin>>h>>s>>t;
		int l=lower_bound(b+1,b+n+1,s)-b-1,r=l+1,dir=1,nw=s;l++,r--;
		if(r==n){cout<<h<<(q?' ':'\n');continue;}
		while(1)
		{
			if(dir>0)
			{
				dir=-dir;
				int rr=r;
				for(int i=20;i>=0;i--)
				{
					int to=rr+(1<<i);
					if(to<=n&&b[to]-nw<=t&&h-pre[l-1]>=q1(rr+1,to)) rr=to;
				}
				t-=b[rr]-nw,r=rr,nw=b[r];
				if(r==n||t<b[r+1]-b[r]) break;
				t-=b[r+1]-b[r],nw=b[r+1];
			}
			else
			{
				dir=-dir;
				int ll=l;
				for(int i=20;i>=0;i--)
				{
					int to=ll-(1<<i);
					if(to>=1&&nw-b[to]<=t&&h-suf[r+1]>=q2(to,ll-1)) ll=to;
				}
				if(ll==l) break;
				t-=nw-b[ll],l=ll,nw=b[l];
				if(l==1||t<b[l]-b[l-1]) break;
				t-=b[l]-b[l-1],nw=b[l-1];
			}
		}
		cout<<h+pre[r]-pre[l-1]<<(q?' ':'\n');
	}
}
signed main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int o,_;cin>>o>>_;
	while(_--) _main();
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
