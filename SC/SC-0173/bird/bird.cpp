#include<bits/stdc++.h>
#define endl '\n'
#define ri register int
#define int long long
#define pii pair<int,int>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define PINF 1e18
#define NINF -1e18
#define inf 2114514
#define mf 5011
#define sf 1011
#define MOD 1000000007
#define mod(x) (x+MOD)%MOD
using namespace std;
int n,m,num[mf];
map<vector<int>,int> rcd;
void dfs(int pos){
	if(pos<=n+1){
		int res=0;
		vector<int> tmp; tmp.reserve(0);
		for(ri i=1;i<=n;i++) tmp.push_back(num[i]);
		for(ri i=1;i<=n;i++) res=res+num[i];
		if(!rcd.count(tmp)){
			rcd[tmp]=res;
		}
	}
	if(pos==n+1) return ;
	for(ri i=1;i<=n;i++){
		for(ri j=1;j<=i;j++) for(ri k=i;k<=n;k++){
			vector<int> org; org.reserve(0);
			for(ri p=j;p<=k;p++){org.push_back(num[p]); num[p]=i;}
			dfs(pos+1);
			for(ri p=j;p<=k;p++){num[p]=org[p-j];}
		}
	}
	
	return ;
}
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
void solve(){
	int ans=0;
	cin >> n >> m; rcd.clear();
	for(ri i=1;i<=n;i++) cin >> num[i];
	
	dfs(1);
	
	for(auto it:rcd){
		int w=it.second;
		vector<int> tmp=it.first;
		ans=(ans+ksm(m,w))%MOD;
	}
	cout << ans << endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; cin >> c >> T;
	while(T--) solve();
	return 0;
}