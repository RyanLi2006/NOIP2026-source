#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,jl[1000010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		for(int h=1;h<=t;h++){
			int n,q;
			cin>>n>>q;
			int a[n+10],x[n+10];
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					if(x[i]-y>r) break;
					if(b<a[i]) break;
					b+=a[i];
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	else {
		for(int h=1;h<=t;h++){
			int n,q;
			cin>>n>>q;
			int a[n+10],x[n+10];
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			a[0]=0;a[n+1]=0;
			for(int i=1;i<=q;i++){
				int b,y,r,l=1;
				cin>>b>>y>>r;
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				
				int u=1,v=n;
				if(y>x[1]){
					while(u<v){
						int mid=(u+v)/2;
						if(x[mid]<=y) u=mid+1;
						else v=mid;
					}
					//cout<<u<<" ";
				}
				while(1){
					if(l==1){
						if(u==n+1){
							cout<<b<<" ";
							break;
						}
						if(a[u]>b&&a[u-1]>b){
							cout<<b<<" ";
							break;
						}
						if(r>=x[u]-y){
							if(b>=a[u]){
								if(jl[u]==1){
									u++;
									continue;
								}
								b+=a[u];
								r-=x[u]-y;
								y=x[u];
								jl[u]=1;
								u++;
								continue;
							}
							if(b<a[u]){
								if(jl[u]==1){
									u++;
									continue;
								}
								r-=x[u]-y;
								y=x[u];
								l=0;
								u--;
								continue;
							}
						}
						else {
							cout<<b<<" ";
							break;
						}
					}
					if(l==0){
						if(u==0){
							cout<<b<<" ";
							break;
						}
						if(a[u]>b&&a[u-1]>b){
							cout<<b<<" ";
							break;
						}
						if(jl[u]==1){
							u--;
							continue;
						}
						if(r>=y-x[u]){
							if(b>=a[u]){
								b+=a[u];
								jl[u]=1;
								r-=y-x[u];
								y=x[u];
								u--;
								continue;
							}
							else{
								r-=y-x[u];
								y=x[u];
								l=1;
								u++;
								continue;
							}
						}
						else{
							cout<<b<<" ";
							break;
						}
					}
				}
				for(int g=1;g<=n;g++){
					jl[g]=0;
				}
			}
			cout<<endl;
		}
		while(1){
			for(int i=1;i<=t;i++){
				cout<<t;
			}
		}
	}
	return 0;
}
