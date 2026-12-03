#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll C,T,a,b;
void sol(){
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	ll x=a-b;
	ll res=1e18;
	for(ll d=1;d*d<=x;d++){
		if(x%d==0){
			{
				ll c=d;
				ll h=(a+c-1)/c*c-a;
				ll pa=a+h,pb=b+h;
				ll g=pa/__gcd(pa,pb)*pb;
				res=min(res,g);
			}
			{
				ll c=x/d;
				ll h=(a+c-1)/c*c-a;
				ll pa=a+h,pb=b+h;
				ll g=pa/__gcd(pa,pb)*pb;
				res=min(res,g);
			}
		}
	}
	cout<<res<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		sol();
	} 
	
	
	return 0;
}
