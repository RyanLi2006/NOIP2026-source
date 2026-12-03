#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
const int N=5005;
ll c,t,a[N],n,p,ans,cnt;
map<string,int>mp;
ll qpow(ll a,ll x){
	ll sum=1;
	while(x>0){
		if(x&1){
			sum=(sum%mod*a%mod)%mod;
			x--;
		}else{
			a=(a%mod*a%mod)%mod;
			x/=2;
		}
	}
	return sum%mod;
}
void dfs(string s,ll cc){
//	cout<<s<<" ";
	if(mp[s]==0){
		mp[s]=1;
		ans=(ans+qpow(p,cc))%mod;
//		return;
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=1;k<=i;k++){
				string ss=s;
				for(int w=k;w<=j;w++){
					cnt=(cnt+w-(ss[w]-'0'))%mod;
					ss[w]=w+'0';
				}
				if(mp[ss]==1)continue;
				dfs(ss,cnt);
			}
		}
	}
}
void solve(){
	ans=0,cnt=0;
	mp.clear();
	string nn=" ";
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cnt+=a[i]; 
		nn+='0'+a[i];
	}
	ans=(ans+qpow(p,cnt))%mod;
	mp[nn]=1;
	dfs(nn,cnt);
	cout<<ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<"\n";
	}
	return 0;
} 