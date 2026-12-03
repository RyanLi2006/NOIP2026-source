#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10;
ll C,T,n,q,a[N],x[N],vis[N];
struct node{ ll b,to; }mp[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=q;i++){
			memset(vis,0,sizeof vis);
			ll b,y,r,to=1; cin>>b>>y>>r;
			while(r--){
				y+=to;
				ll i=lower_bound(x+1,x+n+1,y)-x;
				if(to>0&&i>n) break;
				if(!vis[i]&&x[i]==y){
					if(b>=a[i]) b+=a[i],vis[y]=1;
					else{
						to=-to;
						if(mp[i].b==b&&mp[i].to==to) break;
						mp[i]={b,to};
					}
				}
				if(to<0&&i==1) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

