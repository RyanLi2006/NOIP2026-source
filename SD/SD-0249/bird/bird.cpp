#include<iostream>
#include<cstdio>
#include<vector>
#include<set>
#include<algorithm>
#define int long long
using namespace std;
const int N=5000+5;
const int mod=1e9+7;
struct node{
	int x,l,r;
	bool operator<(const node &other)const{
		return x<other.x;
	}
};
int n,p,ans;
int a[N];
set<vector<int> > s;
vector<node> op; 
inline int binpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
void dfs(int x){
	if(x>n){
		vector<node> tmp=op;
		do{
			vector<int> v;
			v.emplace_back(0);
			for(int i=1;i<=n;i++) v.emplace_back(a[i]);
			for(const node &it:tmp){
				for(int i=it.l;i<=it.r;i++) v[i]=it.x;
			} 
			if(s.insert(v).second){
				int tot=0;
				for(int i=1;i<=n;i++) tot+=v[i];
				(ans+=binpow(p,tot))%=mod;
			}
		}while(next_permutation(tmp.begin(),tmp.end()));
		return;
	}
	for(int l=x;l>=1;l--){
		for(int r=x;r<=n;r++){
			op.push_back({x,l,r});
			dfs(x+1);
			op.pop_back();
		}
	}
	dfs(x+1);
}
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	s.clear();
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

