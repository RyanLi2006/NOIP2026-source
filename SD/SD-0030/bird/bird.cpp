#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
long long _,c,n,m,a[100005],f[81][10001],ans,cf[10001]={1};
//int v[505][250005];
set<vector<int>> se;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	
	while(_--){
		cin>>n>>m;
		
		ans=0;
		for(int i = 1;i<=10000;i++){
			cf[i]=cf[i-1]*m%mod;
		}
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=n*n;j++){
				f[i][j]=0;
			}
		}
		se.clear();
		vector<int> ve;
		
		for(int i = 1;i<=n;i++){
			cin>>a[i];
			ve.push_back(a[i]);
		}
		se.insert(ve);
		if(n<=6){
			int la=0;
			for(int o = 1;o<=n||se.size()>la;o++){
				la=se.size();
				for(int i = 1;i<=n;i++){
					for(int j = i;j<=n;j++){
						for(auto x:se){
							vector<int> e=x;
							for(int l = i;l<=j;l++){
								for(int k = i;k<=j;k++){
									e[k-1]=l;
								}
								se.insert(e);
							}
							
						}
					}
				}
			}
			
			for(auto x:se){
				long long sum=0;
				for(int y:x){
					sum+=y;
				}
				(ans+=cf[sum])%=mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		f[0][0]=1;
		for(int i = 1;i<=n;i++){
			for(int j = i;j;j--){
				for(int k = i;k<=n;k++){
					for(int sum=0;sum<=i*i;sum++){
						if(sum+(k-j+1)*i<1e4)
						(f[k][sum+(k-j+1)*i]+=f[j-1][sum])%=mod;
						
					}
				}
			}
		}
		for(int i = 0;i<=n;i++){
			for(int sum = 0;sum<=n*n;sum++){
				(ans+=cf[sum]*f[i][sum])%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
