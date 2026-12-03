#include <iostream>
#include <map>
#include <vector>
using namespace std;
typedef long long ll;
const int N=1e5+5,MOD=1e9+7;
map<vector<int>,bool> m;
int n;int tid,p;
int ans=0;
ll qpow(ll a,int b){
	ll ans=1;
	while (b){
		if (b&1) ans=ans*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
void dfs(vector<int> v){
	if (m[v]) return;
	m[v]=1;
	int sm=0;
	for (int i=1;i<=n;++i) sm+=v[i];
	ans=(ans+qpow(p,sm))%MOD;
	vector<int> t;
	for (int i=1;i<=n;++i){
		for (int l=1;l<=i;++l){
			for (int r=i;r<=n;++r){
				t=v;
				for (int k=l;k<=r;++k) t[k]=i;
				dfs(t);
			}
		}
	}
}
void solve(){
	cin >> n >> p;m.clear();
	vector<int> v(n+1,0);
	for (int i=1;i<=n;++i) cin >> v[i];
	ans=0;
	dfs(v);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin >> tid >> T;
	for (int _=0;_<T;++_) solve();
	return 0;
}
/*
做迷惑大赏的时候请您不要截取下面内容，这是我们学校要求我们写的，谢谢
8:30~8:35 打模板压力别人 ok
8:35~9:30 读题
pdf有18页！？
8:45把t1切了，8:50过了自造数据，摆一个poss压力！！！
9:00发现t2有60分
9:20把t3看了，没有什么思路
我在看t4的时候，刚好门口有一个老师在弄塑料之类的
声音很像引线点燃？？？
t4没思路
9:30~10:10 想t2 nonono
10:10~10:40 写t2 严重超时，到了11:23
10:40~11:20 想t3t4 实际上被安排到11:25~11:35
11:20~12:10 干掉t3t4的暴力 完全不会t4怎么打，t3只写了8分
12:10~13:00 机动
*/