#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,p,ans;
ll a[1010];
const ll mod=1e9+7;
map<string,ll>vis;
string st;
ll pw(ll x,ll y){
	ll num=1;
	while(y){
	    if(y%2==1){
	    	num*=x;
	    	num%=mod;
		}
		y/=2;
		x*=x;
		x%=mod;
	}
	return num;
}
void dfs(string s){
	ll i,j,k,h;
	if(vis[s]==0){
		vis[s]=1;
		ll num=0;
		for(i=1;i<=n;i++){
			num+=s[i]-'0';
		}
		ans+=pw(p,num);
		ans%=mod;
	}
	else return;
	for(i=1;i<=n;i++){
		for(j=0;j<=n;j++){
			if(i-j<1) continue;
		for(k=0;k<=n;k++){
			if(i-j<1||i+k>n) continue;
			string s1=s;
			for(h=i-j;h<=i+k;h++) s1[h]=char(i+'0');
			dfs(s1);
		}
	}
		
	}
}
int main(){
	ll i,j;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(i=1;i<=n;i++) cin>>a[i];
		st="0";
		vis.clear();
		for(i=1;i<=n;i++) st=st+(char)(a[i]+'0');
		ans=0;
		dfs(st);
		cout<<ans<<"\n"; 
    }
	return 0;
} 
