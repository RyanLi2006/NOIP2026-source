#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
ll c,t;
ll n,p;
ll a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ll s=1;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0){
				s=s*n%mod;
			}else{
				s=s*(n+1)%mod;
			} 
			s--;
		}
		if(p==1){
			cout<<s<<"\n";
			continue;
		}
		
	}
	return 0;
} 

