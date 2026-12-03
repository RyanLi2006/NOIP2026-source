#include<iostream>
#include<set>
#include<cmath>
#include<algorithm>
using namespace std;
using ll=long long;
int ID,T;
set<ll> s;
void fj(ll x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			s.insert(i);
			s.insert(x/i);
		}
	}
}
ll gcd(ll x,ll y){
	return y==0?x:gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>ID>>T;
	while(T--){
		s.clear();
		ll x,y;
		cin>>x>>y;
		if(x==y){
			cout<<y<<"\n";
			continue;
		}
		ll c=abs(x-y);
		ll mn=min(x,y);
		ll f;
		if(mn<=c){
			fj(c);
			auto it=lower_bound(s.begin(),s.end(),mn);
			f=*it-mn;
		}else{
			ll l=1,r=1e9;
			while(l<=r){
				ll mid=(l+r)/2;
				if(mid*c<mn){
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			f=l*c-mn;
		}
		cout<<(x+f)/gcd(x+f,y+f)*(y+f)<<"\n";
	}
	return 0;
}
//NOIP RP++ THANK FOR EVERYONE
