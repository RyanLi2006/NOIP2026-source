#include <bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x = 0,f = 1;
	char ch = getchar();
	while (!isdigit(ch)){
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)){
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
void write(int x){
	if (x < 0){
		putchar('-');
		write(-x);
		return ;
	}
	if (x < 10){
		putchar(x + '0');
		return ;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
const int mod = 1e9 + 7;
int quick_pow(int a,int b){
	int res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int n,p;
int a[20],b[20];
vector <int> pos;
int ans = 0;
bool check(){
	for (int i = 0;i < pos.size();i++) if (a[pos[i]] != b[pos[i]]) return 0;
	for (int i = 1;i <= n;i++) if (b[i] == 0 && a[i] != 0) return 0;
	for (int i = 0;i < pos.size() - 1;i++){
		int l = pos[i] + 1,r = pos[i + 1] - 1;
		//cout << l << " " << r << endl;
		if (l > r) continue;
		for (int j = l;j <= r;j++){
			if (b[j] >= r + 1) return 0;
			if (b[j] <= l - 1) return 0;
		}
		for (int j = l;j <= r;j++){
			for (int k = j + 1;k <= r;k++){
				//cout << j << " " << k << " " << b[j] << " " << b[k] << endl;
				if (b[j] >= k && b[k] <= j) return 0;
			} 
		} 
	}
	return 1;
}
void dfs(int i){
	if (i == n + 1){
		int flag = 0;
		for (int sit = 0;sit < (1 << n);sit++){
			pos.clear();
			pos.push_back(0);
			for (int i = 1;i <= n;i++) if ((sit >> (i - 1)) & 1) pos.push_back(i);
			pos.push_back(n + 1);
			if (check()){
				//for (int i = 1;i <= n;i++) cout << b[i] << " ";
				//cout << endl;
				//for (int i = 0;i < pos.size();i++) cout << pos[i] << " ";
				//cout << endl;
				flag = 1;
				break;
			}
		}
		if (!flag) return ;
		int sum = 0;
		for (int j = 1;j <= n;j++) sum += b[j];
		ans += quick_pow(p,sum),ans %= mod;
		return ;
	}
	for (int j = 0;j <= n;j++){
		b[i] = j;
		dfs(i + 1);
		b[i] = 0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	c = read(),T = read();
	while (T--){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		n = read(),p = read();
		for (int i = 1;i <= n;i++) a[i] = read();
		ans = 0;
		dfs(1);
		write(ans),putchar('\n');
	}
	return 0;
}