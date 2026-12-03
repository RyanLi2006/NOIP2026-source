#include<bits/stdc++.h>
#define i128 __int128
#define ll long long
#define Pii pair<int,int>
#define fi first
#define se second

using namespace std;
const int N=5e5+10;

int n,m,b[N],p[N]; ll s[N],dpl[20][N],dpr[20][N];

inline void rmq()
{
	for(int i=1;i<=n;++i) dpl[0][i]=dpr[0][i]=p[i];
	for(int i=1;i<20;++i)
	{
		for(int j=(1<<i);j<=n;++j)
			dpl[i][j]=max(dpl[i-1][j],
			dpl[i-1][j-(1<<(i-1))]-(s[j]-s[j-(1<<(i-1))]));
		for(int j=1;j<=n-(1<<i)+1;++j)
			dpr[i][j]=max(dpr[i-1][j],
			dpr[i-1][j+(1<<(i-1))]-(s[j+(1<<(i-1))-1]-s[j-1]));
	}
}

inline void solve()
{
	cin>>n>>m; ll nw,t,v;
	for(int i=1;i<=n;++i) cin>>p[i],s[i]=s[i-1]+p[i];
	for(int i=1;i<=n;++i) cin>>b[i];
	rmq();
	while(m--)
	{
		cin>>v>>nw>>t;
		int r=lower_bound(b+1,b+n+1,nw)-b,l=r-1,op=1;
		while(t>0)
		{
			if(p[l]>v&&p[r]>v) break;
			if(op)
			{
				if(r>n) break; t-=b[r]-nw; nw=b[r];
				if(t<0) break;
				for(int i=19;i>=0;--i)
					if(r+(1<<i)-1<=n&&t>=b[r+(1<<i)-1]-b[r]
					&&dpr[i][r]<=v)
						t-=b[r+(1<<i)]-b[r],nw=b[r+(1<<i)],
						v+=s[r+(1<<i)-1]-s[r-1],r+=1<<i;
				if(r>n) break;
			}
			else
			{
				if(l<1) break; t-=nw-b[l]; nw=b[l];
				if(t<0) break;
				for(int i=19;i>=0;--i)
					if(l-(1<<i)>=0&&t>=b[l]-b[l-(1<<i)+1]
					&&dpl[i][l]<=v)
						t-=b[l]-b[l-(1<<i)],nw=b[l-(1<<i)],
						v+=s[l]-s[l-(1<<i)],l-=1<<i;
				if(l<1) break;
			}
			op^=1;
		}
		cout<<v<<" ";
	}
	cout<<"\n";
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t; cin>>c>>t;
	while(t--) solve();
	return 0;
}