#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 20,P = 1e9 + 7;
int n,a[N];
LL p;
LL qpow(LL a,LL x){
	LL res = 1;
	while(x){
		if(x&1) res = res*a%P;
		a = a*a % P;
		x >>= 1;
	}
	return res;
}
struct lis{
	int b[N];
}mp[100010];
LL ans = 0,cnt = 0;
int SET = 100000;
void dfs(int dep,int* a){
	if(dep > SET) return;
	int c[N];
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= i;j++){
			for(int k = i;k <= n;k++){
				LL sum = 0;
				for(int s = 1;s <= n;s++) c[s] = a[s];
				for(int s = j;s <= k;s++) c[s] = i;
				bool f2 = 1;
				for(int s = 1;s <= cnt;s++){
					bool flag = 1;
					for(int arr = 1;arr <= n;arr++){
						if(mp[s].b[arr] != c[arr]){
							flag = 0; break;
						}
					}
					if(flag){
						f2 = 0;
						break;
					}
				}
				if(!f2) continue;
				cnt++;
				for(int s = 1;s <= n;s++){
					sum += c[s]; mp[cnt].b[s] = c[s];
				}
				ans += qpow(p,sum);
				ans %= P;
				dfs(dep+1,c);
			}
		}
	}
}
void solve1(){
	LL sum = 0;
	for(int i = 1;i <= n;i++) sum += a[i];
	ans = qpow(p,sum);
	cnt = 1;
	for(int i = 1;i <= n;i++) mp[cnt].b[i] = a[i];
	dfs(0,a);
	/*for(int i = 1;i <= cnt;i++){
		for(int j = 1;j <= n;j++) cout << mp[i].b[j] << " ";
		cout << "\n";
	}*/ 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if(n == 1){
			if(a[1] == 1) cout << p << "\n";
			else cout << p+1 << "\n";
			continue;
		}
		solve1();
		cout << ans << "\n";
	}
	return 0;
} 
