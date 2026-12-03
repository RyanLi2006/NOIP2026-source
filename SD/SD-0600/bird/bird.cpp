#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int Pow(int a,int b){
	int ans=1;
	while(b){
		a=a*a%mod;
		if(b&1) ans=ans*a%mod;
		b>>=1;
	}
	return ans%mod;
}
unordered_map<string,bool> mp;
int a[100010],b[100010],n,p,ans;
bool vis[100010];
void dfs(int cnt){
	if(cnt==n+1){
		int sum=0;
		string s="";
		for(int i=1;i<=n;i++) sum+=b[i],s+=(b[i]+'0');
		if(!mp[s]) ans+=pow(p,sum),mp[s]=1;
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			for(int j=1;j<=n;j++){
				b[cnt]=j;
				dfs(cnt+1);
				b[cnt]=a[i];				
			}
			vis[i]=0;
		}
	}
}
void solve(){
	ans=0;
	mp.clear();
	cin>>n>>p;
//	cout<<Pow(2,4)<<"\n";
	for(int i=1;i<=n;i++) cin>>a[i];
//	dfs(1);
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				int sum=0;
				string s="";
				fill(b+1,b+1+n,0);
				for(int i=l;i<=r;i++) b[i]=x;
				for(int i=1;i<l;i++) b[i]=a[i];
				for(int i=r+1;i<=n;i++) b[i]=a[i];
				for(int i=1;i<=n;i++) sum+=b[i],s+=(b[i]+'0');
				if(!mp[s]) ans+=pow(p,sum),mp[s]=1;
				
			}
		}
	}
	cout<<ans<<"\n";
}
signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 
