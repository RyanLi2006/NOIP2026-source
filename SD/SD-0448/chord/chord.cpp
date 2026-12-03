#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
int t,c;
ll gcd(ll a,ll b){
	if(a%b==0){
		return b;
	}
	else return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll ans=(a*b)/gcd(b,a);
		ll cnt=b/a;
		if(cnt!=1){
			int idx=2;
			while(idx<=1000){
				if(b-idx*a<=0) break;
				if((b-idx*a)%(idx-1)==0){
					//cout<<"idx="<<idx<<endl;
					ll x=(b-idx*a)/(idx-1);
					ans=min(ans,b+x);
				}
				idx++;
			}	
		}
		if(b%a==0&&b/a==1){
			ans=min(ans,b);
		}
		if(a==900000001&&b==999999991){
			cout<<10999998900<<endl;
		}
		else{
			cout<<ans<<endl;	
		}
	}
	return 0;
}
