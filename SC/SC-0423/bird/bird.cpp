#include<bits/stdc++.h> 
using namespace std;
const long long mod=1e9+7;
int a[500000];
int s[500000];
long long ti,ot;
long long poow(long long p,long long a){
	if(a==0)return 1;
	if(a==1)return p;
	if(a%2){
		long long o=poow(p,a/2)%mod;
		return o*o%mod;
	}else{
		long long o=poow(p,a-1)%mod;
		return o*p%mod;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		long long ans=poow(p,sum)%mod;
		
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int z=max(i-j+1,1);z<=i;z++){
					int su=0;
					int v=0;
					if(a[z]==i)v=1;
					else{
						for(int l=z;l<=z+j-1&&v==0;l++){
						su+=i-a[l];
					}ans+=poow(p,sum+su)%mod;
					}
				}
			}
		}
		cout<<ans%mod<<"\n";
		
	}
	return 0;
}
