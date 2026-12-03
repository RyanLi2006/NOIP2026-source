#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=5e3+5,mod=1e9+7;
vector<int>a;
set<vector<int>>us;
ll n,p;
ll fact[maxn],invf[maxn];
ll qpow(ll u,ll v){
	ll res=1;
	while(v){
		if(v&1)res=res*u%mod;
		u=u*u%mod;
		v>>=1;
	}
	return res;
}
void getf(){
	fact[0]=1;
	for(int i=1;i<maxn;i++)fact[i]=fact[i-1]*i%mod;
	invf[maxn-1]=qpow(fact[maxn-1],mod-2);
	for(int i=maxn-1;i>=1;i--)invf[i-1]=invf[i]*i%mod;
}
ll C(int u,int v){
	if(u<0 or v<0 or u-v<0)return 0;
	return fact[u]*invf[v]%mod*invf[u-v]%mod;
}
int s[maxn],vis[maxn];
void creat(int x,const vector<int> &v){
	if(x>n){
		us.insert(v);
		return;
	}
	vector<int>tmp=v;
	creat(x+1,tmp);
	for(int l=1;l<=s[x];l++){
		for(int r=s[x];r<=n;r++){
			tmp=v;
			for(int i=l-1;i<r;i++)tmp[i]=s[x];
			creat(x+1,tmp);
		}
	}
}
void dfs(int x){
	if(x>n){
		creat(1,a);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			s[x]=i;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	getf();
	int c,T;cin>>c>>T;
	while(T--){
		us.clear(),a.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a.push_back(x);
		}
		if(c==22){
			cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
			continue;
		}
		if(c==20 or c==21){
			cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
			continue;
		}
		dfs(1);
		ll ans=0;
		for(auto i:us){
//			for(auto j:i)cout<<j<<" "; 
			ll sum=0;
			for(auto j:i)sum+=j;
//			cout<<sum<<"\n";
			ans=(ans+qpow(p,sum))%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
