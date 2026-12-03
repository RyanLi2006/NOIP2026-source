
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define LL __int128
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
inline ll read(){
	ll k=0;char c=getchar();bool f=0;
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar();}
	if(f)return -k;return k;
}
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
const int N=5010;
const ll mod=1e9+7;
ll n,p,ans;
vector<int>a;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
map<vector<int>,bool>vis;
void dfs(vector<int>a){
	if(vis[a])return ;
	vis[a]=1;
	int sum=0;
	for(int i:a)sum+=i;
	
	ans=(ans+ksm(p,sum))%mod;
	for(int i=0;i<n;++i){
		for(int l=0;l<=i;++l){
			vector<int>b=a;
			for(int r=l;r<=i;++r)a[r]=i+1;
			for(int r=i;r<n;++r){
				a[r]=i+1;
				dfs(a);
			}
			a=b;
		}
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		cin>>n>>p;
		a.clear();
		vis.clear();
		for(int i=0;i<n;++i)a.pb(read());
		ans=0;
		dfs(a);
		cout<<ans<<"\n";
	}
	return 0;
}
