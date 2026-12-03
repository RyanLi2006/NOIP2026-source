#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(n) for(int i=1;i<=(n);i++)
#define V vector
#define pb push_back
constexpr int _=1000005,mod=1000000007;
constexpr bool debug=0;
#define sc if(debug)cerr
const string FL="bird";
// int dfs(int x){return x==1?1:(dfs(x-1)^x);}
V<V<int> >v;
int n;vector<int>a;
int p;
// map<V<int>,int>p;
int e[_];
void dfs(int x,V<int>b){
	if(x==n+1){v.pb(b);return;}
	dfs(x+1,b);
	for(int l=1;l<=e[x];l++){
		for(int r=e[x];r<=n;r++){
			V<int>nb=b;
			for(int i=l;i<=r;i++)nb[i]=e[x];
				dfs(x+1,nb);
		}
	}
}
int qpow(int a,int b){
	int ans=1;while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;b>>=1;
	}return ans;
}
void SLV(){
	v.clear();
	cin>>n>>p;a.resize(n+1);
	FOR(n)cin>>a[i];
	FOR(n)e[i]=i;
	do{
	dfs(1,a);
	}while(next_permutation(e+1,e+n+1));
	sort(v.begin(),v.end());
	v.erase(unique(v.begin(),v.end()),v.end());
	int as=0;
	for(auto k:v){
		int s=0;
		for(auto t:k)s+=t;
			sc<<s<<endl;
		as=(as+qpow(p,s))%mod;
	}
	cout<<as<<endl;
	sc<<endl;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen((FL+".in").c_str(),"r",stdin);
	freopen((FL+".out").c_str(),"w",stdout);
	// if(debug)freopen((FL+".err").c_str(),"w",stderr);//remember to delete
	// cout<<dfs(10000000);
	int c,t;cin>>c>>t;
	while(t--)SLV();
}