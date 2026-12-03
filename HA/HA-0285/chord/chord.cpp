#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){ll x;scanf("%lld",&x);return x;}
const int N=2e5+10;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
	for(int T=read();T;T--){
		ll a=read(),b=read();
		if(a>b) swap(a,b);
		if(a==0){
			cout<<"1\n";
			continue;
		} 
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ll d=b-a;
		if(a<d){
			vector<ll>yin;
			for(ll i=1;i<=sqrt(d);i++){
				if(d%i==0){
					yin.push_back(i);
					if(i*i!=d) 
						yin.push_back(d/i);
				}
			}
			ll num=1e18;
			for(auto i:yin)
				if(i>=a) num=min(num,i);
			cout<<b+num-a<<'\n';
		}
		else{
			if(a%d==0) cout<<a*b/__gcd(a,b)<<'\n';
			else{
				ll num=(a/d+1)*d-a;
				a+=num,b+=num;
				cout<<a*b/__gcd(a,b)<<'\n';
			} 
		}
	}
	return 0;
}
