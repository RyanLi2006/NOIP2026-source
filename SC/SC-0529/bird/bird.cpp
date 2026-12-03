#include<bits/stdc++.h>
#define sjh0626s return
#define code 0
#define ll long long
#define int ll
#define PII pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
const int N=5010;
const int mod=1e9+7;
inline int qpow(int x,int b){
	int res=1;
	while(b){
		if(b&1)res=res*x%mod;
		x=x*x%mod;
		b/=2;
	}
	return res;
}
int T=1,c,n,p,a[N],b[N],ans;
void dfs(int cnt){
	if(cnt==n+1){
		bool flag=0;
		int sum=0;
		for(int i=1;i<=n;i++){
			if(b[b[i]]==b[i])flag=1;
			sum+=b[i];
		}
		if(flag){
			ans=(ans+qpow(p,sum))%mod;
//			for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//			cout<<"\n";
		}
		return;
	}
	for(int i=min(a[i],1LL);i<=n;i++){
		b[cnt]=i;
		dfs(cnt+1);
		b[cnt]=a[i];
	}
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	sjh0626s code;
}