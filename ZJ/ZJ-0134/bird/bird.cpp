//4pts
#include<bits/stdc++.h>
#define int long long
const int mod=1e9+7;
using namespace std;
int l[20],r[20],len;
int a[20],b[20];
int n,p,tot;
map<string,int>mp;
void check(){
	string s="";
	for(int i=1;i<=n;i++){
		s+=char('0'+b[i]);
	}
	mp[s]=1;
}
void dfs2(int x){
	if(x>len){
		check();
		return;
	}
	// cout<<len<<" "<<x<<" "<<l[x]<<","<<r[x]<<endl;
	for(int i=l[x];i<=r[x];i++){
		int tmp[7];
		for(int j=l[x];j<=r[x];j++){
			tmp[j]=b[j];
			b[j]=i;
		}
		dfs2(x+1);
		for(int j=l[x];j<=r[x];j++){
			b[j]=tmp[j];
		}
	}
}
void dfs(int x){
	tot++;
	len=x-1;
	dfs2(1);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			bool ok=true;
			for(int k=1;k<=x-1;k++){
				if((i<=l[k]&&r[k]<=j)||j<=l[k]){
					ok=false;
				}
			}
			if(ok){
				l[x]=i;
				r[x]=j;
				dfs(x+1);
			}
		}
	}
}
void solve(){
	mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	dfs(1);
	int ans=0;
	for(auto _:mp){
		// cout<<_.first<<endl;
		int sum=0,tmp=1;
		for(int i=1;i<=n;i++){
			sum+=_.first[i-1]-'0';
		}
		for(int i=1;i<=sum;i++){
			tmp=tmp*p%mod;
		}
		ans=(ans+tmp)%mod;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}