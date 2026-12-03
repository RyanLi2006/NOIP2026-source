#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=1e5+10;
const ll inf=LONG_LONG_MAX;

int c,t;
ll a,b;

ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}

ll min_greater(ll x,ll y){
	if(x%y==0)return x;
	else return 1ll*(x/y+1)*y;
}

ll calc(ll x,ll y){
	return 1ll*x*y/gcd(x,y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);

	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll d=b-a;
		if(a==1 || a==b){
			cout<<b<<'\n';
			continue;
		}
		if(d<=a){
			ll na=min_greater(a,d);
			ll nb=na+d;
			cout<<calc(na,nb)<<'\n';
		}else{
			ll mv=inf;
			for(ll i=1;1ll*i*i<=d;i++){
				if(d%i==0){
					if(i>=a)mv=min(i,mv);
					if(d/i>=a)mv=min(d/i,mv);
				}
			}
			cout<<mv+d<<'\n';
		}
	}

	return 0;
}