#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=1e9+7;
ll c,t,n,p,a;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll ans=0,minn=0x3f3f3f3f3f3f3f3f,minb=0,l=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++){	
			cin>>a;
			if(a)minn=min(min(i,a),minn),l++;
			else minb+=minn*l,minn=0x3f3f3f3f3f3f3f3f,l=0;
		}
		if(a)minb+=minn*l;
		for(int i=minb;i<=(ll)pow(n,n);i++){
			ans=(ans+(ll)pow(p,i))%MOD;
		}
		cout<<ans;
	}
	return 0;
}
