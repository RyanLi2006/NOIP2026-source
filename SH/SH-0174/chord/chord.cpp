#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
int c, t, tot, ttt;
ll a, b, ansnow;
ll x, ggg, p[N];
int g[N], abp[N], f[N];
bool q[N];
//0933
void init(){
	tot = 0;
	for(int i = 2; i <= 100000; i++){
		if(!q[i]){
			p[++tot] = i;
//			cout << p[tot] << " ";
		}
		for(int j = 2; j <= i && i*j <= 100000; j++){
			q[i*j] = 1;
			if(i%j == 0){
				break;
			}
		}
	}
//	cout << "\n";
	return;
}

ll gcd(ll aa, ll bb){
	if(aa%bb == 0) return bb;
	return gcd(bb, aa%bb);
}

void fenjie(ll aa){
	memset(abp, 0, sizeof(abp));
	ttt = 0;
	for(int i = 1; i <= tot; i++){
		if(aa%p[i] == 0){
			ttt++;
			g[ttt] = i;
		}
		while(aa%p[i] == 0){
			abp[i]++;
			aa /= p[i];
		}
	}
	if(aa != 1){
		abp[tot+1] = 1;
		p[tot+1] = aa;
		ttt++;
		g[ttt] = tot+1;
	} 
//	for(int i = 1; i <= ttt; i++){
//		cout << g[i] << " " << abp[g[i]] << "\n";
//	}
//	cout << aa << " " << ttt << " aa ttt\n";
	return;
}

void dfs(int dep){
	if(dep > ttt){
		ll qwq = 1;
		for(int i = 1; i <= ttt; i++){
			qwq *= pow(p[g[i]], f[i]);
		}
//		cout << qwq << " qwq\n";
		if(qwq <= ggg) return;
		x = qwq-a%qwq;
		if(x == qwq) return;
		ansnow = min(ansnow, (a+x)*(b+x)/qwq);
		return;
	}
//	cout << abp[g[dep]] << " " << dep << " abp dep\n";
	for(int i = 0; i <= abp[g[dep]]; i++){
		f[dep] = i;
		dfs(dep+1);
	}
	return;
}

int main(){//63 1000000000
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	init();
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a < b) swap(a, b);
		ggg = gcd(a, b);
		ansnow = a*b/ggg;
//		cout << a-b << " a-b\n";
		fenjie(a-b);
		dfs(1);
		cout << ansnow << "\n";
	}
	return 0;
}
