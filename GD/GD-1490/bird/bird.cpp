#include<bits/stdc++.h>
#define For(a,b,c) for(int a=b;a<=c;a++)
#define Fro(a,b,c) for(int a=b;a>=c;a--)
#define int long long
#define pb push_back
#define inf 0x3f3f3f3f3f3f3f3f
#define Fopen(file) freopen(file".in","r",stdin),freopen(file".out","w",stdout)
using namespace std;
constexpr int N=5e5+5,MOD=1e9+7;

int n,p,ans,pre[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
map<vector<int>,bool> mp;
void dfs(int dep,vector<int> b,int sum){
	if(!mp[b]){
		mp[b]=1;
		ans+=qpow(p,sum);
	}
	if(dep==n) return;
	For(k,1,n)
		For(l,1,k)
			For(r,k,n){
				int sm=sum;
				vector<int> c=b;
				For(i,l,r)
					sm+=k-c[i],c[i]=k;
				dfs(dep+1,c,sm);
			}
}
void solve(){
	cin>>n>>p;
	vector<int> a(n+1);
	int sum=0;ans=0;
	For(i,1,n)
		cin>>a[i],sum+=a[i];
	dfs(0,a,sum);
	cout<<ans<<'\n';
}
signed main(){
	Fopen("bird");
	int c,t=1;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
