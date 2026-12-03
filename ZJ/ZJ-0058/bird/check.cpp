#include <bits/stdc++.h>
using namespace std;

#define FOR(x, y, z) for(int (x) = (y); (x) <= (z); (x)++)
#define ROF(x, y, z) for(int (x) = (y); (x) >= (z); (x)--)
#define mp make_pair
#define pb push_back

int n;
map<vector<int>, bool> pm;

void dfs(vector<int> a){
	if(pm.find(a) != pm.end()) return ;
	for(auto i : a) cout << i << " "; cout << "\n";
	pm[a] = 1;
	FOR(l, 1, n) FOR(x, l, n) FOR(r, x, n){
		auto b = a;
		FOR(i, l - 1, r - 1) b[i] = x;
		dfs(b);
	}
	return ;
}

vector<int> c;
void dfs2(int step){
	if(step == n){
		int ok = 1;
		FOR(x, 1, n) FOR(y, x + 1, n){
			if(c[x - 1] >= y && c[y - 1] <= x) ok = 0;
		}

		if(ok && pm.find(c) == pm.end()){
			cout << "????????????????????????????????\n";
			exit(0);
		}
		if(!ok && pm.find(c) != pm.end()){
			cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n";
			exit(0);
		}
		return ;
	}
	FOR(i, 1, n) c[step] = i, dfs2(step + 1);
	return ;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	n = 3;
	vector<int> a(n);
	a = {2, 1, 0};
	dfs(a);
	exit(0);

	c = vector<int>(n);
	dfs2(0);
	return 0;
}