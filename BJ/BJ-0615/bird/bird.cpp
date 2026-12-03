#include<bits/stdc++.h>
using namespace std;
int arr[5005];
const int mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>arr[i];
		long long ans=2;
		if(arr[1]==1)ans--;
		for(int i=1;i<=n;i++){
			if(arr[i]!=i)ans*=3;
			else ans*=2;
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
}
//qwq