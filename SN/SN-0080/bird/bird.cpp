#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,p;
int a[5100];
int b[5100];
const int mod=1e9+7;
bool vis[5000000];
long long solve(){
	long long ans;
	for(int i=1;i<=n;i++){
		ans+=(1<<(i-1))*b[i];
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int len=1;len<=4;len++){
			for(int k=1;k<=len;k++){
				for(int i=1;i<=n;i++)b[i]=a[i];
					for(int i=1;i<=n;i++){
						for(int l=1;l<=i;l++){
							for(int r=i;r<=n;r++){
								for(int j=l;j<=r;j++)
								b[j]=i;
						}
					}
				}
			int sum=0;
			for(int i=1;i<=n;i++)
				sum+=b[i];
			long long px=solve();
			if(vis[px])continue;
			else{
				vis[px]=true;
				ans+=pow(p,sum);
				ans%=mod;
			}
			
		}}
		cout<<ans<<endl;
	}
	return 0;
} 
