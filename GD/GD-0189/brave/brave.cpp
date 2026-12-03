#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10,M=20;
const ll inf=1e18+10;
#define lg(x) (31^__builtin_clz(x))

ll a[N],x[N],s[N],f[M][N],g[M][N];
void Solve(){
	int n,q,m;
	cin>>n>>q,m=lg(n),x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;++i){
		cin>>a[i],s[i]=s[i-1]+a[i];
		f[0][i]=s[i-1]-a[i];
		g[0][i]=s[i]+a[i];
//		cout<<s[i]<<" \n"[i==n];
	}
//	for(int i=1;i<=n;++i)
//		cout<<f[0][i]<<" \n"[i==n];
//	for(int i=1;i<=n;++i)
//		cout<<g[0][i]<<" \n"[i==n];
	for(int i=1;i<=n;++i)cin>>x[i];
	for(int i=1,w=1;i<=m;++i,w<<=1){
		for(int j=1;j<=n-(w<<1)+1;++j)
			f[i][j]=min(f[i-1][j],f[i-1][j+w]);
		for(int j=n;j>=w<<1;--j)
			g[i][j]=max(g[i-1][j],g[i-1][j-w]);
	}
	while(q--){
		ll b,y,k;
		cin>>b>>y>>k;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
		while(1){
			int j=r;
			for(int i=m,w=1<<m;i>=0;--i,w>>=1)
				if(j<=n-w+1&&f[i][j]>=s[r-1]-b)j+=w;
//			cout<<b<<' '<<y<<' '<<k<<' '<<l<<' '<<r<<' '<<j<<' '<<x[j]<<'\n';
			if(x[j]<=y+k){
				k-=x[j]-y,y=x[j];
				b+=s[j-1]-s[r-1],r=j;
			}else{
				j=upper_bound(x+r,x+n+1,y+k)-x-1,b+=s[j]-s[r-1];
				break;
			}
			if(r>n||a[l]>b)break;
			j=l;
			for(int i=m,w=1<<m;i>=0;--i,w>>=1)
				if(j>=w&&g[i][j]<=s[l]+b)j-=w;
//			cout<<b<<' '<<y<<' '<<k<<' '<<l<<' '<<r<<' '<<j<<' '<<x[j]<<'\n';
			if(x[j]>=y-k){
				k-=y-x[j],y=x[j];
				b+=s[l]-s[j],l=j;
			}else{
				j=lower_bound(x+1,x+l+1,y-k)-x,b+=s[l]-s[j-1];
				break;
			}
			if(!l)break;
		}
		cout<<b<<"\n "[q>0];
	}
}
int main(){
//	freopen("brave10.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
