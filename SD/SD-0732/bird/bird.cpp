#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fst ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define endl "\n"
#define popcount(x) __builtin_popcount(x)
#define pii pair<int,int>
#define fi first
#define se second
#define lowbit(x) (x&-x)
#define inf 1000000000
#define infll 1000000000000000000
using namespace std;
ll qpow(ll a,ll n){ll res=1;while(n){if(n&1)res=res*a;a=a*a;n>>=1;}return res;}
ll qpow(ll a,ll n,ll p){ll res=1;while(n){if(n&1){res=res*a%p;}a=a*a%p;n>>=1;}return res;}
ll gcd(ll a,ll b){if(!b)return a;return gcd(b,a%b);}
ll lcm(ll a,ll b){return a/gcd(a,b)*b;}
const int N=5020,mod=1e9+7;
int n,p;
ll ans;
set<vector<int>>s;
void dfs(vector<int>a){
	if(s.find(a)!=s.end())return;
	s.insert(a);
	ll sum=0;
	for(int i=1;i<=n;i++)sum=sum+a[i];
	ans=(ans+qpow(p,sum,mod))%mod;
	vector<int>b=a;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				for(int i=l;i<=r;i++)b[i]=x;
				dfs(b);
				for(int i=l;i<=r;i++)b[i]=a[i];
			}
		}
	}
}
void solve(int TestNum){
	cin>>n>>p;
	vector<int>a(n+10,0);
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1)return cout<<(a[1]?2:3)<<endl,void();
	ans=0;
	s.clear();
	dfs(a);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fst;
	int c,T;
	cin>>c>>T;
	while(T--)solve(c);
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
