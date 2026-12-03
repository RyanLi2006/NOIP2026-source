#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define int long long
typedef long long ll;
typedef unsigned long long ull;
const int N = 1000005;
const int mod = 1e9+7;

int n,tmp[10005],id[10005];
int qpow(int b,int p){
	int ans=1;
	while(p){
		if(p&1)ans=1ll*ans*b%mod;
		b=1ll*b*b%mod;
		p>>=1;
	} return ans;
}
int b,p;
vector<int> a;
int c,t;ull ans;
map<vector<int>,bool> mp;
void calc(){
	if(!mp.count(a)){
		int s=0;
		for(int i=1;i<=n;++i){
			s+=a[i];
		} ans+=qpow(p,s);
		mp[a]=1;
	} else return ;
}
void dfs(int now){
	if(now==n+1){
		calc();
		return ;
	}
	dfs(now+1);
	rep(i,1,n)tmp[i]=a[i];
	int x=id[now];
	rep(l,1,x){
		rep(r,x,n){
			rep(i,1,n)a[i]=tmp[i];
			rep(j,l,r)a[j]=x;
			dfs(now+1);	
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;a.resize(n+2);
		rep(i,1,n)cin>>a[i];
		rep(i,1,n)id[i]=i;
		do{
			dfs(1);
		}while(next_permutation(id+1,id+n+1));
		cout<<ans<<'\n';ans=0;
	}
	return 0;
}