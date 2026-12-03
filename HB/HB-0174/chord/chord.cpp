#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 2e5+3;
typedef pair<int,int> pii;
pii arr[maxn];
int c,t,a,b,tot,brr[maxn];
void solve1(int x,int y,int dt){
	int cnt = (x+dt-1)/dt;
	int val = dt*cnt;
	int val2 = val+dt;
	int d = __gcd(val,val2);
	cout << val*val2/d << '\n';//
}
void init(int x){
	tot = 0;
	for(int i = 2;i*i <= x;i++){
		if(x % i == 0){
			arr[++tot].first = i;
			brr[tot] = 1;
			int sig = 0;
			while((x % i) == 0){
				sig++;
				x /= i;
				brr[tot] *= i;
			}
			arr[tot].second = sig;
		}
	}
	if(x > 1){
		arr[++tot].first = x;	
		arr[tot].second = 1;
		brr[tot] = x;
	} 
}
void solve2(int x,int y,int dt){	
	//7 43 36

	//init(dt);

	// int ans = 1;
	//how many --  > x
	// int idx = 0;
	// for(int i = 1;i <= tot;i++){
	// 	if(ans * brr[i] > x){
	// 		idx = i;
	// 		break;
	// 	}
	// 	ans = ans*brr[i];
	// }
	// // cout << arr[idx].first << ' ' << arr[idx].second;
	// for(int j = 1;j <= arr[idx].second;j++){
	// 	if(ans * arr[idx].first < x){
	// 		ans = ans * arr[idx].first;
	// 	}else break;
	// }
	// cout << ans + dt << '\n';
	for(int i = x+1;i <= dt;i++){
		if((dt % i) == 0){
			cout << i + dt << '\n';
			break;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		if((b % a) == 0){
			cout << b << '\n';
			continue;
		}
		int dt = b-a;
		if(dt == 1){
			cout << b*a << '\n';
			continue;
		}
		if(dt < a){
			solve1(a,b,dt);
		}else if(dt > a){
			solve2(a,b,dt);
		}
	}
	return 0;
}