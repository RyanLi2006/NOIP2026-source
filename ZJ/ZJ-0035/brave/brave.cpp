#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef long long lr;
constexpr int N=500500;
int n,q,a[N],b[N],g[30],f[2][N][30],mp[2]; lr s[N];
lr calc(int ex,int x,int d,lr y)
{
	int cur=1,l=x,r=x; mp[0]=mp[1]=1;
	while(1)
	{
		int nxt=f[d][x][cur];
		if(d==0)
		{
			while(cur<29&&s[r]-s[nxt]+ex>=b[nxt]) nxt=f[d][x][++cur];
			if(s[r]-s[nxt]+ex>=b[nxt]) nxt=0;
			if(nxt==0||a[x]-a[nxt]>y)
			{
				int L=max((lr)a[1],a[x]-y);
				l=min(l,(int)(lower_bound(a+1,a+1+n,L)-a)); return s[r]-s[l-1]+ex;
			}
			y-=a[x]-a[nxt],mp[d]=nxt+1!=l;
			if(!mp[0]&&!mp[1]) return s[r]-s[l-1]+ex;
			l=nxt+1,x=nxt,d^=1;
		}
		else
		{
			while(cur<29&&s[nxt-1]-s[l-1]+ex>=b[nxt]) nxt=f[d][x][++cur];
			if(s[nxt-1]-s[l-1]+ex>=b[nxt]) nxt=n+1;
			if(nxt==n+1||a[nxt]-a[x]>y)
			{
				int R=min((lr)a[n],a[x]+y);
				r=max(r,(int)(upper_bound(a+1,a+1+n,R)-a-1)); return s[r]-s[l-1]+ex;
			}
			y-=a[nxt]-a[x],mp[d]=nxt-1!=r;
			if(!mp[0]&&!mp[1]) return s[r]-s[l-1]+ex;
			r=nxt-1,x=nxt,d^=1;
		}
	}
}
void Solve()
{
	cin>>n>>q;
	rep(i,1,n) cin>>b[i];
	rep(i,1,n) cin>>a[i];
	b[0]=b[n+1]=0; rep(i,1,n) s[i]=s[i-1]+b[i];
	rep(i,1,29) g[i]=0;
	rep(i,1,n)
	{
		rep(j,1,29) f[0][i][j]=g[j];
		int k=31^__builtin_clz(b[i]);
		rep(j,1,k) g[j]=i;
	}
	rep(i,1,29) g[i]=n+1;
	rep_(i,n,1)
	{
		rep(j,1,29) f[1][i][j]=g[j];
		int k=31^__builtin_clz(b[i]);
		rep(j,1,k) g[j]=i;
	}
	while(q--)
	{
		int x,y; lr z; cin>>x>>y>>z;
		int pos=lower_bound(a+1,a+1+n,y)-a;
		if(pos==n+1) { cout<<x<<' '; continue; }
		z-=a[pos]-y; if(z<0) { cout<<x<<' '; continue; } 
		if(x>=b[pos]) { cout<<calc(x,pos,1,z)<<' '; continue; }
		if(pos==1) { cout<<x<<' '; continue; }
		z-=a[pos]-a[pos-1]; if(z<0) { cout<<x<<' '; continue; }
		if(x>=b[pos-1]) { cout<<calc(x,pos-1,0,z)<<' '; continue; }
		cout<<x<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T; cin>>T>>T;
	while(T--) Solve();
	return 0;
}