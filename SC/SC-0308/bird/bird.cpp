#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
int n,p;
int a[5005],pos[5005];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
int ans=0;
void dfs(int mx,int sum,int tot){
	if(tot==n+1)return ans=(ans+ksm(p,sum))%mod,void();
	if(pos[a[tot]])dfs(mx,sum,tot+1);
	for(int i=max(1,mx-(n-2));i<=n;i++)
		dfs(max(mx,i),sum+i,tot+1);
}

void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pos[a[i]]=(a[i]==0);
	}
	dfs(0,0,1);
	cout<<ans<<"\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}