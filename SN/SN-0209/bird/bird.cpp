//SN-0209 赵泽瑄 西安市高新第一初级中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q;
ll a[15];
ll b[15];
constexpr long long mod=1e9+7;
ll fastpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
string c[500005];
ll ppi=0;
void dfs(ll I){
	if(I==n){
		for(ll i=1;i<=n;i++){
			if(b[i]!=i&&b[b[i]]==i){
				return;
			}
			if(b[i]!=0&&b[b[i]]==0){
				return;
			} 
		}
		string s;
		for(ll i=1;i<=n;i++) s+=(b[i]==0?a[i]:b[i])+'0';
		c[++ppi]=s;
		return;
	}
	for(ll i=0;i<=n;i++){
		b[I+1]=i;
		dfs(I+1);
		b[I+1]=0;
	}
}
unordered_map<string,ll> ump;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll ccc,t;
	cin>>ccc>>t;
	while(t--){
		ppi=0;
		ump.clear();
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		dfs(0);
		ll fans=0;
		for(ll i=1;i<=ppi;i++){
//			cout<<i<<endl;
			string sss=c[i];
			if(ump.count(sss)){
				continue;
			}
//			cout<<sss<<endl;
			ll ans=0;
			for(ll j=0;j<c[i].size();j++){
				ans+=c[i][j]-'0';
			}
			fans+=fastpow(q,ans);
			ump[c[i]]=1;
		}
		cout<<fans<<endl;
	}
	
	return 0;
}
