//SN-0209 赵泽瑄 西安市高新第一初级中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		ll y=b-a;
		ll ans=0x3f3f3f3f3f3f3f3f;
		for(ll i=1;i*i<=y;i++){
			if(y%i==0){
				ll modi=i;
				ll x1=(a%modi==0?a:(a/modi+1)*modi);
				while(gcd(x1,y)!=modi){
					ll p=gcd(x1,y);
					x1+=i;
				} 
//				cout<<x1<<' '<<modi<<endl;
				ans=min(ans,x1*(x1+y)/modi);
				
				
				
				
				modi=y/i;
				x1=(a%modi==0?a:(a/modi+1)*modi);
//				cout<<x1<<' '<<modi<<' '<<"T\n";
				while(gcd(x1,y)!=modi){
					ll p=gcd(x1,y);
//					cout<<p<<' '<<x1<<"P\n";
					x1+=modi;
				} 
//				cout<<x1<<' '<<modi<<endl;
				ans=min(ans,x1*(x1+y)/modi);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
