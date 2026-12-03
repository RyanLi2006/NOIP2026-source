#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 2e5 + 9;
const ll mod = 998244353;
const ll inf = 2e15;
ll gcd(ll a,ll b){
	if(b == 0) return a;
	return gcd(b,a%b);
}

ll _get(ll b,ll cha){
	vector<ll>v1,v2;
	for(int i = 1;i*i <= cha;i++){
		if(cha % i == 0){
			v1.push_back(i),v2.push_back(cha/i);
		}
	}
	
	reverse(v1.begin(),v1.end());
	
	for(auto it : v1){
		v2.push_back(it);
	}
	
	for(auto &x : v2){
		x = cha / x;
	}
	
	ll res = *lower_bound(v2.begin(),v2.end(),b);
	
	return res;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld %lld",&a,&b);
		if(a < b) swap(a,b);
		ll cha = a-b;
		if(cha == 0){
			printf("%lld\n",a);
			continue;
		}
		
		if(cha > b){
			ll nb = _get(b,cha);
			ll na = a + (nb - b);
			printf("%lld\n",na);
		}
		else{
			ll na = (a + cha - 1) / cha * cha;
			ll nb = (b + cha - 1) / cha * cha;
			ll ans = na * nb / gcd(na,nb);
			printf("%lld\n",ans);	
		}
		
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
