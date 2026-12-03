#include <iostream>
#include<algorithm>
#include<string>
#define int long long
using namespace std;
using ll=long long;
const ll N=1e7,mod=1e9+7;
string ans[N];
int a[N];
bool vis[N];
int cnt=0,n;
bool check(string s,int l,int r){
	for(int i=l;i<=r;++i){
		if(s[i-1]!=i){
			for(int j=l;j<=i;++j)
				if(s[j-1]==i)return 0;
		}
		if(s[i-1]<l||s[i-1]>r)return 0;
	}
	return 1;
}
void dfs(int i,int l,string s){
	if(i==n+1){
		if(i!=1&&vis[i-1]==0){
			if(!check(s,l,i-1))return;
		}
		ans[++cnt]=s;
		return;
	}
	if(vis[i]){
		if(i!=1&&vis[i-1]==0){
			if(!check(s,l,i-1))return;
		}
		s+=a[i];
		l=i+1;
		dfs(i+1,l,s);
	}
	else{
		s.push_back(1);
		for(int j=l;j<=n;++j){
			s[s.length()-1]=j;
			dfs(i+1,l,s);
		}
	}
}
ll qpow(ll x,ll n){
	if(!n)return 1;
	ll tmp=qpow(x,n>>1);
	if(n&1)return tmp*tmp%mod*x%mod;
	return tmp*tmp%mod;
}
ll solve(){
	ll p;
	cin>>n>>p;
	for(int i=1;i<=n;++i)cin>>a[i];
	cnt=0;
	for(int i=0;i<(1<<n);++i){
		for(int j=1;j<=n;++j)vis[j]=(i>>(j-1))&1;
		string none;
		dfs(1,1,none);
	}
	sort(ans+1,ans+1+cnt);
	cnt=unique(ans+1,ans+1+cnt)-ans-1;
	ll Ans=0;
	for(int i=1;i<=cnt;++i){
		// cerr<<ans[i]<<"\n";
		ll sum=0;
		for(int j=1;j<=n;++j)sum+=ans[i][j-1];
		Ans+=qpow(p,sum);
		Ans%=mod;
	}
	return Ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	for(cin>>c>>t;t;--t){
		cout<<solve()<<"\n";
	}
}