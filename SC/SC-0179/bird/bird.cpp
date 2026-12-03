#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+7;
long long ans=1;
long long sum=1,n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			ans*=i;
			ans%=mod;
		}
		for(int i=1;i<=ans;i++){
			sum*=p;
			sum%=mod;
		}
		cout<<sum;
	}
}