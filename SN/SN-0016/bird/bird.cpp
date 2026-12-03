// SN-0016 周炜恒 西安高新一中沣东中学
#include<bits/stdc++.h>
using namespace std;

bool Bg;
const int maxn=5055,mod=1e9+7;
inline int Add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
inline int Del(int x,int y){return x-y<0?x-y+mod:x-y;}
inline void pls(int &x,int y){x=x+y>=mod?x+y-mod:x+y;}
inline void sub(int &x,int y){x=x<y?x-y+mod:x-y;}
int _,T,n,p,a[maxn],pw[maxn];
map<vector<int>,bool> mp;
void dfs(vector<int> v){
	if(mp[v]) return;
	mp[v]=1;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int V=i;V<=j;V++){
				vector<int> ve=v;
				for(int k=i;k<=j;k++) ve[k]=V;
				dfs(ve);
			}
		}
	}
}
bool Ed;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cerr<<(&Ed-&Bg)/1048576.0<<"MB\n";
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>_>>T;
	while(T--){
		cin>>n>>p,pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		vector<int> v;
		v.push_back(0);
		for(int i=1;i<=n;i++) v.push_back(a[i]);
		dfs(v);
		int ans=0;
		for(auto p:mp){
			auto ve=p.first;
			int sum=0;
			for(int x:ve) sum+=x;
			pls(ans,pw[sum]);
		}
		cout<<ans<<'\n';
		mp.clear();
	}
	return 0;
}
