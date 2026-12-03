#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
int a[500005],x[500005],b[500005],y[500005],r[500005];
bool vis[500005];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			int zb=lower_bound(x+1,x+n+1,y[i])-x;
			bool dir=true;
			if(x[zb]>y[i]+r[i]||y[i]>x[n]){
				cout<<b[i]<<" ";
				continue;
			}
			memset(vis,0,sizeof vis);
			if(x[zb]>y[i]){
				r[i]-=(x[zb]-y[i]);
			}
			while(r[i]>0&&zb<=n&&zb>=1){
				if((b[i]<a[zb]&&b[i]<a[zb-1])||(b[i]<a[zb]&&b[i]<a[zb+1])){
					break;
				}
				if(!vis[zb]){
					if(dir){
						if(b[i]<a[zb]){
							dir=false;
							r[i]-=(x[zb-1]-x[zb]);
							zb--;
						}else{
							vis[zb]=true;
							b[i]+=a[zb];
							r[i]-=(x[zb+1]-x[zb]);
							zb++;
						}
					}else{
						if(b[i]<a[zb]){
							dir=true;
							r[i]-=(x[zb+1]-x[zb]);
							zb++;
						}else{
							vis[zb]=true;
							b[i]+=a[zb];
							r[i]-=(x[zb-1]-x[zb]);
							zb--;
						}
					}
				}else{
					if(dir){
						r[i]-=(x[zb+1]-x[zb]);
						zb++;
					}else{
						r[i]-=(x[zb-1]-x[zb]);
						zb--;
					}
				}
			}
			if(r[i]==0){
				if(!vis[zb]){
					if(dir){
						if(b[i]>=a[zb]){
							vis[zb]=true;
							b[i]+=a[zb];
							r[i]-=(x[zb+1]-x[zb]);
							zb++;
						}
					}else{
						if(b[i]>=a[zb]){
							vis[zb]=true;
							b[i]+=a[zb];
							r[i]-=(x[zb-1]-x[zb]);
							zb--;
						}
					}
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
