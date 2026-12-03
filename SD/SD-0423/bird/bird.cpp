#include<bits/stdc++.h>
#define ll long long
const ll N=5e3+5,INF=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
using namespace std;
ll c,t,n,p,a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ll ans=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];	
			if(a[i]==0) ans*=(n+1);
			else ans*=n;
			ans%=mod;
		}
		cout<<ans<<"\n";
	}



	return 0;
}
//big#Surprise@26
