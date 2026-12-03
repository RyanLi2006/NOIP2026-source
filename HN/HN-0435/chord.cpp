#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a , b;
void sol(){
	cin >> a >> b;
	if(a > b)swap(a , b);
	if(b - a == 1){
		cout << a * b << '\n';
		return;
	}
	ll minn = 1e18 , tmp = b - a;
	if(tmp == 0){
		cout << b << '\n';
		return;
	}
	for(int i = 1;i * i <= tmp;i++){
		if(tmp % i)continue;
		if(a <= i)minn = min(minn , (ll)i);
		if(a <= tmp / i)minn = min(minn , (ll)tmp / i);
	}
	if(minn != 1e18){
		cout << b + minn - a << '\n';
		return;
	}
	if(a % tmp)b += (tmp - a % tmp) , a += (tmp - a % tmp);
	cout << a / __gcd(a , b) * b << '\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c , t;
	cin >> c >> t;
	while(t--)sol();
	return 0;
}