#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll MAXN = 5e5+5;

ll c, t;
ll n, q, a[MAXN], x[MAXN];
ll f[MAXN]; // 从头开始的y所打倒的最远魔物所需初始攻击力
ll ans[MAXN]; 

//clock_t st;

void init(){
	ll cnt = 0, maxx = 0;
	for(ll i = 1; i <= n; i++){
		f[i] = max(maxx, a[i]-cnt);
		maxx = max(a[i]-cnt, maxx);
		ans[i] = ans[i-1]+a[i];
		cnt+=a[i];
	}return;
} 

void solve_special_xy(ll b, ll y, ll r){
	ll max_t = upper_bound(x+1, x+n+1, r+y)-(x+1);
	ll max_a = upper_bound(f+1, f+n+1, b)-(f+1);
//	cout << max_a << " " << max_t << endl;
//	if(max_a!=n){
//		max_a--;
//	}
//	max_t++;
	cout << b+ans[min(max_a, max_t)] << " ";
	return;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
//	st = clock();
	cin >> c >> t;
	
	while(t--){
		cin >> n >> q;
		for(ll i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(ll i = 1; i <= n; i++){
			cin >> x[i];
		}
		if(c>=15 && c<= 17){
			init();
		}
		while(q--){
			ll b, y, r;cin >> b >> y >> r; // y表示当前位置
			if(c>=15 && c<= 17){
				solve_special_xy(b, y, r);
				continue;
			} 
			ll op = 1; // 方向：1为正, 0为负 
			ll R = lower_bound(x+1, x+n+1, y)-(x+1); // 勇者左右两边的魔物编号 
			ll L = R-1;
			L++;R++;
			ll lst = -1, lst_re = -1; // 巡回机制，当勇者打转的时候自动退出 
			while(r>0){
//				cout << "勇者当前位置：" << y << endl; 
				if(op == 1){
					if(R == n+1){
						cout << b << " "; // 无魔物可消灭 
						break;
					}else if(r-x[R]+y<0){ // 时间不够了 
						cout << b << " "; 
						break;
					}
					else if(a[R]<=b){ // 消灭该魔物 
//						cout <<"勇者消灭了：" <<x[R]<< "位置， 攻击力" << a[R] << endl;
						b+=a[R];
						r-=(x[R]-y);
						y = x[R];
						if(r == 0){
							cout << b << " ";
							break; 
						}
						R++;
						if(R == n+1){
							cout << b << " "; 
							R = -1; // 无魔物可消灭
							break;
						}
					}else{ // 失败转向 
						if(lst_re == R && lst_re!=-1){
							cout << b << " ";
							break;
						}else{
							lst_re = lst;
							lst = R;
						}
						op = 0;
						r-=(x[R]-y);
						if(r == 0){
							cout << b << " ";
							break; 
						}
						y = x[R];
					}
				}else{
					if(L == 0){
						cout << b << " "; // 无魔物可消灭 
						break;
					}else if(r-y+x[L]<0){
						cout << b << " "; 
						break;
					}
					else if(a[L]<=b){
//						cout <<"勇者消灭了：" <<x[L]<< "位置， 攻击力" << a[L] << endl;
						b+=a[L]; 
						r-=(y-x[L]);
						if(r == 0){
							cout << b << " ";
							break; 
						}
						y = x[L];
						L--;
						if(L == 0){
							cout << b << " "; 
							L = -1; // 无魔物可消灭
							break;
						}
					}else{ // 转向 
						if(lst_re == L && lst_re!=-1){
							cout << b << " ";
							break;
						}else{
							lst_re = lst;
							lst = L;
						}
						op = 1;
						r-=(y-x[L]);
						if(r == 0){
							cout << b << " ";
							break; 
						}
						y = x[L];
					}
				}
			}
		}cout << endl;
	}
//	cout << (double)(clock()-st)/CLOCKS_PER_SEC*1000<< endl;
	
	return 0;
}
