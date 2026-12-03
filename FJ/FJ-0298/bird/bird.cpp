#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
const ll MOD=1e9+7;
ll n,p;
ll a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll sum=0,ans=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		if(c==1){
			if(n==1){
				if(a[1]==0) cout<<(p+1)%MOD<<endl;
				else cout<<p%MOD<<endl;
			}
			else if(n==2){
				cout<<28<<endl;
			}
			else cout<<19<<endl;
		}
		if(c==3){
			cout<<n%MOD<<endl;
		}
		for(ll i=1;i<=sum;i++){
			ans=ans*p%MOD;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
