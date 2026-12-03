#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;
const int mod=1e9+7;

namespace ImTrying{
	int n,p;
	int a[N];
	int add(int A,int B){return (A+B)%mod;}
	int mul(int A,int B){return A*B%mod;}
	int qpow(int a,int b){
		int res=1;
		while(b){
			if(b&1) res=mul(res,a);
			a=mul(a,a);
			b>>=1;
		}
		return res;
	}
	int f[N];
	set<string>s;
	#define pii pair<int,int>
	#define fi first
	#define se second
	pii col[N];
	int b[N];
	void dfs(int pos){
		if(pos>n){
			for(int i=1;i<=n;i++){
				for(int u=1;u<=n;u++)b[u]=a[u];
				for(int j=col[f[i]].fi;j<=col[f[i]].se;j++) b[j]=f[i];
				string w="";
				for(int k=1;k<=n;k++) w+=char('0'+b[k]);
				 s.insert(w);
			}
			return ;
		}
		for(int l=1;l<=n;l++){
			for(int r=l-1;r<=n;r++){
				if(r!=l-1&&(f[pos]<l||f[pos]>r)) continue;
				col[f[pos]]={l,r};
				dfs(pos+1);
			}
		}
	}
	void solve(){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) f[i]=i;
		sort(f+1,f+n+1);
		int ans=0;
		s.clear();
		do{
			for(int i=0;i<=n;i++) col[i]={0,0};
			dfs(1);
		}while(next_permutation(f+1,f+n+1));
		for(auto x:s){
			int total=0;
			for(char ch:x) total+=(ch-'0');
			ans=add(ans,qpow(p,total));
			cout<<x<<"\n";
		}
		cout<<ans<<"\n";
	}
	void work(){int c,T;cin>>c>>T;while(T--)solve();}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ImTrying::work();
	
	return 0;
}
