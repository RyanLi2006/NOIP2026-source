//THINK TWICE, CODE ONCE
//NEVER FORGET YOUR 143 pts IN NOIP 2025

/*
设定a<b，delta=b-a
考虑以b-a的某个因数作为gcd的情况，去看要加多少 
*/

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define pb emplace_back
#define all(x) x.begin(),x.end()

void file(string fl){
	freopen((fl+".in").c_str(),"r",stdin);
	freopen((fl+".out").c_str(),"w",stdout);
}

ll ksm(ll a,ll b,ll p){
    ll ret=1%p;
    while(b){
		if(b&1)ret=ret*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ret;
}

ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}

ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}

ll c,a,b,ans;
vector<ll> factor; 

int main(){
	file("chord");
	ios::sync_with_stdio(0);cin.tie(0);
	int tc=1;
	cin>>c>>tc;
	while(tc--){
		cin>>a>>b;factor.clear();
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=lcm(a,b);
		if(a>b)swap(a,b);
		ll delta=b-a;
		for(int i=1;i*i<=delta;i++){
			if(delta%i==0){
				factor.pb(i);
				if(i*i!=delta)factor.pb(delta/i);	
			}
		}
		for(auto x:factor){
			ll _a=a%x,_b=b%x;
			_a=a+x-_a,_b=b+x-_b;
			ans=min(ans,lcm(_a,_b));	
		}
		cout<<ans<<'\n';
	}
}
/*
8:43 过全部大样例。
先放着吧。 
*/ 
