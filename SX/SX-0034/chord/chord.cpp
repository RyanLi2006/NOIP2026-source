#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define dbug(x) (cerr << #x << " = " << x << endl)

ll c , T , a , b;

inline ll lcm(ll x , ll y){
	return x * y / __gcd(x , y);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);

	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		ll cha = labs(a - b) , ans = lcm(a , b);
		for(ll i = 1 , k ;i * i <= cha;i++){
			if(cha % i == 0){
				k = ceil(min(a , b) * 1.0 / i);
				ans = min(ans , lcm(i * k , i * k + cha));

				k = ceil(min(a , b) * 1.0 / (cha / i));
				ans = min(ans , lcm((cha / i) * k , (cha / i)  * k + cha));
			}
		}
		cout << ans << endl;
	}


	return 0;
}
