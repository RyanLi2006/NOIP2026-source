#include<bits/stdc++.h>
using namespace std;
#define N 8
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long
#define INF 0x3f3f3f3f
#define lowbit(x) (x&-x)
const ll mod = 1000000007;
ll qpow(ll base,ll e){
	ll res = 1;
	while(e){
		if(e & 1)res = res * base % mod;
		base = base * base % mod;
		e >>= 1;
	}return res;
}
int n;
ll p;
int _,T;
struct node{
	int a[N];
}q;
bool operator<(node n1,node n2){
	for(int i = 1;i <= n;++i){
		if(n1.a[i] < n2.a[i])return 1;
		if(n1.a[i] > n2.a[i])return 0;
	}
	return 0;
}
bool operator==(node n1,node n2){
	for(int i = 1;i <= n;++i){
		if(n1.a[i] != n2.a[i])return 0;
	}
	return 1;
}
set<node> st;
void dfs(node now){
	
	if(st.count(now))return ;
	st.insert(now); 
	
	for(int l = 1;l <= n;++l){
		for(int r = l;r <= n;++r){
			for(int x = l;x <= r;++x){
				node nv = now;
				for(int pos = l;pos <= r;++pos){
					nv.a[pos] = x;
				}
				dfs(nv);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> _ >> T;
	while(T--){
		cin >> n >> p;
		st.clear();
		for(int i = 1;i <= n;++i)cin >> q.a[i];
		dfs(q);
//		printf("\n");
		ll ans = 0;
		for(auto it:st){
			int sum = 0;
			for(int i = 1;i <= n;++i)sum = sum + it.a[i];
//			for(int i = 1;i <= n;++i)printf("[%d]",it.a[i]);
//			cout << '\n';
			ans = (ans + qpow(p,sum)) % mod;
		}
		cout << ans << '\n';
	}
	return 0;
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
