#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <algorithm>
#include <cstring>
#include <cassert>
using namespace std;

const int N = 200005;
int C,n,q;
int a[N],b[N];
vector<int> G[N];
long long sum[N];
void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
	sort(a + 1,a + n + 1,greater<int> () );
	// for(int i = 1;i <= n;i++) sum[i] = sum[i-1] + a[i];
	for(int i = 1,u,v;i < n;i++) cin >> u >> v,G[u].emplace_back(v),G[v].emplace_back(u);
	while(q--){
		int w,r;
		cin >> w >> r;
		cout << a[min(n+1,w+1)] << ' ';
	}
	cout << '\n';
}
void clear(){
	for(int i = 1;i <= n;i++) G[i].clear();
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int TwT;
	cin >> C >> TwT;
	while(TwT--) solve(),clear();
	return 0;
}