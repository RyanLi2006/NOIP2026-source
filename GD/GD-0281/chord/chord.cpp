#include<bits/stdc++.h>
using namespace std;
#define N 1000010
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long
#define INF 0x3f3f3f3f
#define lowbit(x) (x&-x)
int _,T;
ull a,b,gap;
ull t[N];int lt;
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> _ >> T;
	while(T--){cin >> a >> b;if(b < a)swap(a,b);gap = b-a;
		if(a == b){cout << a << '\n';continue;}
		lt = 0;
		for(ll i = 1;i * i <= gap;++i){
			if(gap % i)continue;
			t[++lt] = i;
			if(i * i != gap)t[++lt] = gap/i;
		}
		ull ans = a*b;
		for(int i = 1;i <= lt;++i){
			ll v = t[i],x = (v - a%v)%v;
			ans = min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout << ans << '\n';
	}
	return 0;
}
