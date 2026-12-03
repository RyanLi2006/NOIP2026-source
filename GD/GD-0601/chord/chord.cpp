#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int INF=0x3f3f3f3f,P=1e9+7;
const ll LINF=0x3f3f3f3f3f3f3f3f;
const int K=1e9,lgK=35;
int c,t;
ll a,b,d,x;

inline void reset(){
}

ll extr(ll v){
	ll i=1,res=v;
	for(;i*i<=v;++i){
		if(v%i==0){
			if(i>=a) res=min(res,i);
			if(v/i>=a) res=min(res,v/i);
		}
	}
	return res;
}

ll calc(ll x,ll y){
	ll gcd=__gcd(x,y);
	return x*y/gcd;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(cin>>c>>t;t--;reset()){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		d=b-a;
		d=((a+d-1)/d)*d;
		x=extr(d)-a;
		a+=x;
		b+=x;
		cout<<calc(a,b)<<"\n";
	}
	cout.flush();
	return 0;
}
