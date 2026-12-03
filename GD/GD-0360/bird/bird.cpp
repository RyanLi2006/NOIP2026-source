#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=5005,STN=300005;
constexpr int MOD=1e9+7;
int a[N];
vector<int>e[STN];
bitset<STN>f;
int n,p;
ll qpow(ll x,ll k){
	ll res=1,bas=x;
	while(k){
		if(k&1)	res=res*bas%MOD;
		bas=bas*bas%MOD;
		k>>=1;
	}
	return res;
}
int hsh(vector<int>&v){
	if(v.size()<n)	return 0;
	int res=0,bas=1;
	for(int i=0;i<n;i++){
		res+=v[i]*bas;
		bas*=n+1;
	}
	return res;
}
void getv(int s,vector<int>&v){
	v=vector<int>(n);
	for(int i=0;i<n;i++){
		v[i]=s%(n+1);
		s/=n+1;
	}
}
int ssum_(int s){
	ll cnt=0;
	for(int i=0;i<n;i++){
		cnt+=s%(n+1);
		s/=n+1;
	}
//	cout<<qpow(p,cnt)<<" ";
	return qpow(p,cnt);
}

ll ans=0;
void dfs(int s){
	if(f[s])	return;
	f[s]=1;
	ans=(ans+ssum_(s))%MOD;
	vector<int> v;
	for(int x=1;x<=n;x++){
		for(int l=0;l<=x-1;l++){
			for(int r=x-1;r<n;r++){
				getv(s,v);
				for(int i=l;i<=r;i++){
					v[i]=x;
				}
//				cout<<hsh(v)<<" ";
				dfs(hsh(v));
			}
		}
	}
	
}
void solve(){
	
	cin>>n>>p;
	vector<int>a(n);
	for(int i=0;i<n;i++)
		cin>>a[i];
	f.reset();
	ans=0;
	dfs(hsh(a));
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();


	return 0;
}

