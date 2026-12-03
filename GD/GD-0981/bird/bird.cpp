#include<bits/stdc++.h>
using namespace std;


const int mod=1e9+7;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int c,t;
	cin>>c>>t;
	
	while(t--){
		int n,p;
		cin>>n>>p;
		int a[n]={};
		for(int i=0;i<n;i++){
			cin>>a[n];
		}
		
		long long ans=0;
		if(n==1){
			for(int i=0;i<=n;i++){
				ans+=pow(p,i);
			}
		}
		if(n==2){
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					ans+=pow(p,i+j);
				}
			}
		}
		if(n==3){
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						ans+=pow(p,i+j+k);
					}
				}
			}
		}
		if(n==4){
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							ans+=pow(p,i+j+k+l);
						}
					}
				}
			}
		}
		if(n==5){
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							for(int o=0;o<=n;o++){
								ans+=pow(p,i+j+k+l+o);
							}
						}
					}
				}
			}
		}
		if(n==6){
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						for(int l=0;l<=n;l++){
							for(int o=0;o<=n;o++){
								for(int u=0;u<=n;u++){
									ans+=pow(p,i+j+k+l+o+u);
								}
							}
						}
					}
				}
			}
		}
		cout<<ans%mod<<"\n";
	}
	
	return 0;
} 
