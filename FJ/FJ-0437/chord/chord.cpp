#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll min_gongbeishu(ll x,ll y){
	ll mul_xy = x*y;
	if(x<y)swap(x,y);
	ll ans = x*y;
	for(ll i=x*y;i>=x;i-=y){
		if((i%x==0)&&(i%y==0)){
			ans = i;
		}
	}
	return ans;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	while(t--){
		ll a,b;
		cin >> a >> b;
		if(a<b)swap(a,b);
		if(b==1)cout << a << endl;
		if(abs(a-b)==1){
			cout << (ll)(a*b)<< endl;
		}else if(a==b){
			cout << a << endl;
		}else{
			ll ans = 1e18;
		    for(ll i=0;i<=a*b;i++){
			    ll a_1 = a+i;
			    ll b_1 = b+i;
			    ll min_res = min_gongbeishu(a_1,b_1);
			    if(ans>min_res){
				    ans = min_res;
			    }
		    }
		    cout << ans <<endl;
		}
	}
	return 0;
}
