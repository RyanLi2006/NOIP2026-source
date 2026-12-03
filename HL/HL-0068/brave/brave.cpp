#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,q;
ll b,y,tim;
namespace sub1{//1~9 36pts
	ll a[2001],x[2001];
	inline void solve(){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=q;i++){
				cin>>b>>y>>tim;
				int l=lower_bound(x+1,x+n+1,y)-x-1,r=lower_bound(x+1,x+n+1,y)-x,turns=0;
				int dir=0;
				//cout<<i<<" "<<l<<" "<<r<<'\n';
				while(0<=l&&l<=n&&0<=r&&r<=n){
					if(!dir){
						tim-=x[r]-y,y=x[r];
						if(tim<0) break;
						if(a[r]<=b){
							turns=0,b+=a[r++];
							//if(r==n+1) break;
						} 
						else dir^=1,turns++;
					}else{
						tim-=y-x[l],y=x[l];
						if(tim<0) break;
						if(a[l]<=b){
							turns=0,b+=a[l--];
							//if(l==0) break;
						}
						else dir^=1,turns++;
					}
					if(turns==2) break;
					//cout<<b<<" "<<y<<" "<<tim<<" "<<dir<<'\n';
				}
				if(i!=1) cout<<" "; 
				cout<<b;//fc compare any character include end-line-space
			}
			cout<<'\n';
		}
	}
}
namespace subc{
	ll a[200001],x[200001];
	inline void solve(){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<=q;i++){
				cin>>b>>y>>tim;
				int r=lower_bound(x+1,x+n+1,y)-x;
				while(0<=r&&r<=n){
					tim-=x[r]-y,y=x[r];
					if(tim<0) break;
					if(a[r]<=b) b+=a[r++];
					else break;
				}
				if(i!=1) cout<<" "; 
				cout<<b;//fc compare any character include end-line-space
			}
			cout<<'\n';
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(15<=c&&c<=17) subc::solve();
	else sub1::solve();
	return 0;
}

