#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define nc() ((p1==p2 && (p2 = (p1 = buf) + fread(buf, 1, N, stdin)), p1==p2) ? EOF : *p1++)
namespace FIO {
	const int N = 1 << 20;
	char buf[N], *p1 = buf, *p2 = buf;
	inline ll read() {
		ll f = 1, x = 0;
		char c = nc();
		for (; !isdigit(c); c = nc())if (c == '-')f = -1;
		for (; isdigit(c); c = nc())x = (x << 3) + (x << 1) + (c ^ 48);
		return f*x;
	}
}
#define rd FIO::read()

void solve(){
	
	int n = rd, q = rd;
	vector<ll>att(n+1, 0), pos(n+1, 0);
	for(int i=1;i<=n;i++)att[i] = rd;
	for(int i=1;i<=n;i++)pos[i] = rd;
//	vector<ll>preatt(n+1, 0);
//	for(int i=1;i<=n;i++)preatt[i] = preatt[i-1] + att[i];
//	
//	vector<vector<ll>>st(n+1, vector<ll>(__lg(n)+1, 0));
//	for(int i = 1; i<=n; i++)
//		st[i][0] = att[i];
//	for(int j=1; j<=__lg(n)+2; j++)
//		for(int i = 1; i+(1<<(j-1))<=n; i++)
//			st[i][j] = max(st[i][j-1], st[i+(1<<(j-1))][j-1]);
//	auto query = [&](int l, int r){
//		int k = __lg(r-l);
//		return max(st[l][k], st[r-(1<<k) + 1][k]);
//	};
	
	while(q--){
		ll b=rd, y=rd, last=rd;
		
		int start = lower_bound(pos.begin(), pos.end(), y) - pos.begin();
		if(start == pos.end()-pos.begin()){
			cout << b << '\n';
			return;
		}
		
		int get = 0, l = start - 1;
		bool ok = false, re = false;
		for(int i = start, walk = 0, p = y; i<=n; i++){
			if(ok||re)break;
			walk += abs(pos[i]-p);
			if(walk > last)break;
			p = pos[i];
			if(att[i]<=b+get){
				get += att[i];
				if(i == n)break;
				continue;
			}
			else re = true;
			for(int j = l; l>0; j--){
				walk += abs(pos[j] - p);
				if(walk > last)break;
				p = pos[j];
				if(att[j]<=b+get){
					re = false;
					get += att[j];
					l = j - 1;
					continue;
					if(l == 0)ok = true;
				}
			}
		}
		cout << b+get<<' ';
	}
	cout << '\n';
	return;
}



int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	rd;
	int t = rd;
	while(t--)solve();
	
	return 0;
}