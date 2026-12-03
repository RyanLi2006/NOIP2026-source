#include <bits/stdc++.h>
#define ll long long 
#define rep(i,a,n) for(int i = (a);i<=(n);++i)
#define endl '\n'

using namespace std;
template<typename T>inline void read(T &x){
	char c = getchar();
	short int t = 1;x =0 ;
	for(;!isdigit(c);c = getchar())if(c == '-')t=-1;
	for(;isdigit(c);c = getchar())x = (x<<1) + (x<<3) + (c^48);
	x*=t;
}

int cid,T;
ll a,b;
ll gcd(ll a,ll b){
	if(b == 0){
		return a;
	}
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(cid);read(T);
	while(T--){
		read(a);read(b);
		if(a < b)swap(a,b);
		ll c = a - b;
		if(c == 0){
			cout <<b<<endl;
			continue;
		}
		if(c == 1){
			cout <<a * b /gcd(a,b) << endl;
			continue;
		}
		ll k = sqrt(c) + 1;
		ll ans = a*b/gcd(a,b);
		for(int i = 1;i<=k;++i){
			if(c % i == 0){
				ll t1 = ceil(1.0 * b / i);
				ll t2 = ceil(1.0 * a / i);
				
				ans = min(ans,i * t1 * t2 / gcd(t1,t2));				
				
				ll ii = c / i;
				t1 = ceil(1.0 * b / ii);
				t2 = ceil(1.0 * a / ii);
				
				ans = min(ans,ii * t1 * t2 / gcd(t1,t2));
			}
		}
		cout <<ans<<endl;		
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

ll k = sqrt(c) + 1;
		ll ans = a*b/gcd(a,b);
		
		for(int i = 2;i<=k;++i){
			if(c % i == 0){ // i 是 c 的一个因子。
				ll t1 = ceil(1.0 * b / i);
				ll t2 = ceil(1.0 * a / i);
				
				for(int j = 0;j<=90;++j){
					ll aa = i * (t1 + j),bb = i * (t2 + j);
					ans = min(ans,i * (t1 + j) * (t2 + j) / gcd(t1+j,t2+j));
				}
//				cout <<"i : p "<<i<<" "<<p<<endl;
			}
		}
		cout <<ans<<endl;	

*/
