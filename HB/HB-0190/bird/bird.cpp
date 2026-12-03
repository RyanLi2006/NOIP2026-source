#include<bits/stdc++.h>
using namespace std;
#define ll long long 
constexpr ll MOD=1e9+7;
ll n,p,ans=0;ll a[5050];
void dfs(ll cnt){
	if(cnt==n){
		ll sum=0;
		for(int i=1;i<=cnt;i++){
			sum+=a[i];
		}
		ll ljc=1;
		for(int i=1;i<=sum;i++){
			ljc*=p;
			ljc%=MOD;
		}
		ans+=ljc;
		ans%=MOD;
		return ;
	}
	for(int i=1;i<=n;i++){
		a[cnt]=i;dfs(cnt+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;ll oper=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			oper+=a[i];
		}
		ll sum=1;
		for(int i=1;i<=oper;i++){
			sum*=p;
			sum%=MOD;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
