#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e3+10;
const int INF=1e16;
const int mod=1e9+7;
int n,p;
int a[N],res;
map<string,bool> mp;
int fast_pow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
void dfs(string s){
	if(mp.count(s)) return ;
	mp[s]=true;
	int tot=0;
	for(int i=0;i<s.size();i++) tot+=(s[i]-'0');
	res+=fast_pow(p,tot);res%=mod;
	string now=s;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				now=s;
				for(int o=l;o<=r;o++) now[o-1]=x+'0';
				dfs(now); 
			}
		}
	}
	return ;
}
string pre;
void solve(){
	cin>>n>>p;
	mp.clear();res=0;
	pre="";
	for(int i=1;i<=n;i++) cin>>a[i],pre+=(a[i]+'0');
	dfs(pre);
	cout<<res<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1,c;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}