#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define dbug(x) (cerr << #x << " = " << x << endl)

ll c , T;
constexpr int N = 5e5 + 86;

ll n, q , a[N] , temp[N] , x[N];
ll b , y, pos = INT_MAX , r;
bool opt , fail;

inline void firstman(){
	for(ll i = 1;i <= n;i ++){
		if(y <= x[i]){
			pos = i;
			return ;
		}
	}
	pos = n + 1;
}

inline void nextpos(){
	if(!opt) pos++;
	else pos--;
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);

	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(ll i = 1;i <= n;i++){
			cin >> a[i];
			temp[i] = a[i];
		}
		for(ll i = 1;i <= n;i++){
			cin >> x[i];
		}
		while(q--){
			opt = fail = 0;
			for(ll i = 1;i <= n;i++) a[i] = temp[i];
			cin >> b >> y >> r;
			//dbug(y);
			firstman();
			while(r > 0 && (pos <= n && pos >= 1)){
				//dbug(pos);
				if(labs(x[pos] - y) <= r){ // 可以过去
					r -= labs(x[pos] - y);
					y = x[pos];
					//dbug(a[pos]);
					if(b >= a[pos]){ // 成功了
						if(a[pos]) fail = 0;
						b += a[pos];
						a[pos] = 0;
					}else{ // 失败了
						if(fail) break;
						opt ^= 1 , fail = 1;
					}
				}else break;
				nextpos();
			}
			cout << b << " ";
		}
		cout << endl;

	}

	return 0;
}
