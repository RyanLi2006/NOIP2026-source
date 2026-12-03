#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Fast{
	inline int fastr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-') f = 0;
			c = getchar();
		}
		while (c >= '0' && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return (f ? x : -x);
	}
	char putstk[1005];
	inline void fastw(int x){
		if (x == 0) return putchar('0'),void();
		if (x < 0) x = -x,putchar('-');
		int tp = 0;
		while (x) putstk[++tp] = ((x % 10) ^ 48),x /= 10;
		while (tp) putchar(putstk[tp--]);
	}
}

using namespace Fast;
const int mod = 1e9 + 7;
int C,T,n,p,a[5005],cnt[5005];
map <vector <int> ,bool> mp;
vector <int> vec;
int fastp(int a,int b){
	int ans = 1,sum = a % mod;
	while (b){
		if (b & 1) ans = (ans * sum) % mod;
		sum = (sum * sum) % mod;
		b >>= 1;
	}
	return ans;
}

int l[5005],r[5005],ll[5005],rr[5005],ans;
bool check(){
	for (int i = 0;i <= n;i++){
		l[i] = r[i] = i;
		for (int j = 1;j <= n;j++){
			if (vec[j - 1] == i){
				if (j < l[i]) l[i] = j;
				r[i] = j;
			}
		}
	}
	for (int i = 1;i <= n;i++){
		if (!cnt[i]) continue;
		for (int j = i + 1;j <= n;j++){
			if (!cnt[j]) continue;
			if (r[i] > l[j]) return false;
		}
	}
	for (int i = 1;i <= n;i++){
		if (vec[i - 1] != 0) continue;
		if (cnt[i]) return false;
		for (int j = 1;j < i;j++){
			if (cnt[j] && r[j] > i) return false;
		}
		for (int j = i + 1;j <= n;j++){
			if (cnt[j] && l[j] < i) return false;
		}
	}
	return true;
}

void dfs(int cur,int sum){
	if (cur > n){
		//for (int i = 0;i < n;i++) cout<<vec[i]<<' ';
		//cout<<'\n';
		if (!check()) return ;
		//cout<<"ok\n";
		vector <int> res;
		for (int i = 1;i <= n;i++){
			if (vec[i - 1] == 0) res.push_back(a[i]);
			else res.push_back(vec[i - 1]);
		}
		if (mp[res]) return ;
		mp[res] = true;
		ans = (ans + fastp(p,sum)) % mod;
		return ;
	}
	for (int i = 0;i <= n;i++){
		cnt[i]++;
		vec.push_back(i);
		dfs(cur + 1,sum + i);
		vec.pop_back();
		cnt[i]--;
	}
}

void slove(){
	n = fastr(),p = fastr();
	for (int i = 1;i <= n;i++) a[i] = fastr();
	mp.clear();
	vec.clear();
	ans = 0;
	dfs(1,0);
	fastw(ans),putchar('\n');
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C = fastr(),T = fastr();
	while (T--) slove();
	return 0;
}
