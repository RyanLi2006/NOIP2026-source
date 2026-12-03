#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define re return
#define ioo cin.tie(0)->sync_with_stdio(0);cout.tie(0)->sync_with_stdio(0);
using namespace std;
const int maxn=5114,P=1e9+7;
ll f[85][85][800],a[maxn];
int p[10];
set<int> st;int n;
void solve11()
{
	ll p;
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) rep(j,1,n) rep(S,0,n*n) f[i][j][S]=0;
	rep(i,1,n)
	{
		f[i][i][a[i]]=1;
		f[i][i][i]=1;
	}
	rep(L,2,n)
	{
		rep(i,1,n-L+1)
		{
			int j=i+L-1;
			rep(S,0,n*n)
			{
				rep(x,i,j-1) if(S>=x) f[i][j][S]=(f[i][j][S]+f[i][j-1][S-x])%P;
				rep(x,i+1,j) if(S>=x) f[i][j][S]=(f[i][j][S]+f[i+1][j][S-x])%P;
				rep(x,i,j-1)
				{
					rep(y,0,S)
					{
						f[i][j][S]=(f[i][j][S]+f[i][x][y]*f[x+1][j][S-y]%P)%P;
					}
				}
			}
		}
	}
	ll t=1,ans=0;
	rep(i,0,n*n)
	{
		ans=(ans+f[1][n][i]*t%P)%P;
		t=t*p%P;
	}
	cout<<ans<<'\n';
}
int main()
{
	ioo;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=19)
	{
		while(t--) solve11();
	}
}
