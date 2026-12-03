//cfl422 --- xianshitieyizhongxue

#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
#define sz(s) (int)(s.size())
#define all(v) v.begin(),v.end()
#define strep(i,s) for(int i=0;i<sz(s);i++)
#define streps(i,s) for(auto i:(s))
#define fastread ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;
typedef pair<ll,ll> pl;

#define filename "bomb"  //注意这是文件名

#define release 1 //0 测样例 1 提交 2 测大样里
const int maxn=2e5+202;
int c,T,n,q,a[maxn],b[maxn];
vector<int> e[maxn];
void solve(){
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=1;i<n;i++){int u,v;cin>>u>>v;e[u].pb(v),e[v].pb(u);}
	}
}

signed main(){
	#if release == 1
	freopen(filename".in","r",stdin);
	freopen(filename".out","w",stdout);
	#elif release == 2
	string t;cin>>t;
	freopen((filename+t+".in").c_str(),"r",stdin);
	freopen(filename".out","w",stdout);
	#endif
	solve();
	return 0;
} 
