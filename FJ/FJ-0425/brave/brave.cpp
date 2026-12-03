#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		ll a[n+10],x[n+10],k[n+10],nx=1000000005,mx=-1000000005;
		bool g[n+10];
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],nx=min(nx,x[i]),mx=max(mx,x[i]);
		for(int i=nx;i<=mx;i++) g[i]=0;
		for(int i=1;i<=n;i++) k[x[i]]=a[i],g[x[i]]=1;
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			int f=1;
			for(int i=1;i<=r;i++){
				y+=f;
				if(g[y]&&b>=k[y]) b+=k[y],g[y]=0;
				else if(g[y]&&b<k[y]) f*=-1;
				if((y>mx&&f==1)||(y<nx&&f==-1)) break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
