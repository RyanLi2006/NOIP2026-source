#include <bits/stdc++.h>
#define int long long
using namespace std;

int a[15];
int n,p;
array<int,15> tmp;

set<array<int,15>> st;

int ans = 0;
const int mod = 1e9+7;

int l[15],r[15],c[15];

int qpow(int x,int b){
	int an = 1;
	x %= mod;
	for(;b!=0;b>>=1){
		if(b&1){
			an *= x;
			an %= mod;
		}
		x *= x;
		x %= mod;
	}
	return an;
}

void ver(){
	for(int i = 1;i <= n;++i){
		l[i] = n+1,r[i] = 0;
	}
	int L = n+1,R = 0;
	for(int i = 1;i <= n;++i){
		if(tmp[i] == a[i]){
			continue;
		}
		L = min(L,i);
		R = max(R,i);
	}
	
	for(int i = 1;i <= n;++i){
		if(tmp[i] == a[i] && (i < L || i > R)){
			continue;
		}
		
		l[tmp[i]] = min(l[tmp[i]],i);
		r[tmp[i]] = max(r[tmp[i]],i);
	}
	
	stack<array<int,2>> s;
	
	for(int i = 1;i <= n;++i){
		c[i] = 0;
	}
	for(int i = 1;i <= n;++i){
		c[l[i]] = i;
	}
	
	for(int i = 1;i <= n;++i){
		if(c[i] != 0){
			if(!s.empty() && r[c[i]] > s.top()[1]){
				return;
			}
			s.push({l[c[i]],r[c[i]]});
		}else{
			if(!s.empty() && s.top()[1] == i){
				s.pop();
			}
		}	
	}

//	cout << "$ ";
//	for(int i = 1;i <= n;++i){
//		cout << tmp[i] << " ";
//	}
//	cout << endl;

	st.insert(tmp);
}

void dfs(int dep){
	if(dep == n+1){
		ver();
		return;
	}
	
	tmp[dep] = a[dep];
	dfs(dep+1);
	for(int i = 1;i <= n;++i){
		tmp[dep] = i;
		dfs(dep+1);
	}
}

void solve(){
	st.clear();
	
	for(int i = 0;i < 15;++i){
		tmp[i] = 0;
	}
	
	cin >> n >> p;
	
	for(int i = 1;i <= n;++i){
		cin >> a[i];
	}
	
	dfs(1);
	
	for(auto &ar : st){
		int sum = 0;
//		cout << "# ";
		for(int i = 1;i <= n;++i){
//			cout << ar[i] << " ";
			sum += ar[i];
		}
//		cout << endl;
		
		ans += qpow(p,sum);
		ans %= mod;
	}
	
	cout << ans << endl;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int _c, t;
	cin >> _c >> t;
	while(t--){
		solve();
	}
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

A Failed BF of C.

*/

