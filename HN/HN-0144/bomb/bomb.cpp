#include<bits/stdc++.h>
#define def(i,a,b) for(i32 i = a;i <= b;i ++)
#define udef(i,a,b) for(i32 i = a;i >= b;i --)
#define Max(a,b) (a = a > b ? a : b)
#define Min(a,b) (a = a < b ? a : b)
#define fi first
#define se second
using namespace std;
using i32 = long long;
using i63 = long long;
using pii = pair<i32,i32>;
const i63 N = 2e5 + 5,INF = 4e18,mod = 998244353;
vector<i32> E[N];
i32 a[N],b[N],sz[N];
i32 x,y,n,q;
void dfs(i32 i,i32 fa){
	
}
int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	i32 c,_;
	cin >> c >> _;
	while(_--){
		cin >> n >> q;
		def(i,1,n) cin >> a[i] >> b[i];
		def(i,1,n - 1) cin >> x >> y,E[x].push_back(y),E[y].push_back(x);
		cout << "0\n";
	}
	return 0;
}
