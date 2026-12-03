#include <bits/stdc++.h>
#define ll long long
using namespace std;
int mod=1e9+7;
int c,t,n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ll ans=1;
		for(int i=1;i<=n;i++){
			ans=ans*n%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
