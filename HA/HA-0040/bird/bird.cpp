#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e3+10;
const int MOD=1e9+7; 
int n,p,ans,a[N],w[N],pw[N*N];
map<vector<int>,bool> mp;
void dfs(vector<int> cur){
	if(mp[cur]) return;
	mp[cur]=1;
	int cnt=0;
	for(int i=0;i<n;i++) cnt+=cur[i];
	(ans+=pw[cnt])%=MOD;
	for(int i=1;i<=n;i++){
		for(int l=0;l<=i-1;l++){
			for(int r=i-1;r<=n-1;r++){
				vector<int> nxt=cur;
				for(int j=l;j<=r;j++) nxt[j]=i;
				dfs(nxt);
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	mp.clear();
	ans=0,pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=p*pw[i-1]%MOD;
	vector<int> cur;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cur.push_back(a[i]);
	}
	dfs(cur);
	cout<<ans<<endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
