#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 105;
ll a,b,c,t;
inline ll read(){
	ll z = 0;bool y = 0;
	char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')y=1;ch=getchar();}
	while(ch>='0'&&ch<='9')z=z*10+(ch-'0'),ch=getchar();
	return (y)?-z:z;
}
ll gcd(ll x,ll y){
	if (y == 0)return x;
	return gcd(y,x % y);
}
ll lcm(ll x,ll y){
	return x * (y / gcd(x,y));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	c = read(),t = read();
	while(t--){
		a = read(),b = read();
		if (a == b){
			cout << a << "\n";
			continue;
		}
		else if (a < b)swap(a,b);
		ll num = a / b;
		if (a % b == 0){
			cout << a << "\n";
			continue;
		}
		ll cha = a - b * num;
		double now = (double)cha / max((ll)1,num-1);
		if (num > 1 && (ll)now * max((ll)1,num-1) == cha){
			cout <<a + (ll)now << "\n";
			continue;
		}
		else if (a - b == 1){
			cout << 1ll * a * b << "\n";
			continue;
		}
		ll mx = lcm(b,a),mn = mx;
		if (t <= 50){
			for (int i = 1;i <= 1e7;i++){
			ll n1 = a + i,n2 = b + i;
			if (n1 >= mx)
				break;
			mn = min(mn,lcm(n1,n2));
			}
		}
		else{
			for (int i = 1;i <= 1e6;i++){
				ll n1 = a + i,n2 = b + i;
				if (n1 >= mx)
					break;
				mn = min(mn,lcm(n1,n2));
			}
		}
		cout << mn << "\n";
	}
	return 0;
}
