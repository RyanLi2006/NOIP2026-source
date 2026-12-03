#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const int INF=0x3f3f3f3f;
const int mod=1e9+7;
int c,T,n,s[N];
ll p,ans;
ll fpow(ll a,ll x){
	if(x==0) return 1;
	ll t=fpow(a,x/2);
	if(x%2==1) return t%mod*t%mod*a%mod;
	else return t%mod*t%mod;
}
int pt[N];
void dfs(int x){
	if(x==n+1){
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=pt[i];
			if(pt[i]==0&&s[i]!=0) return;
			if((pt[pt[i]]<pt[i])&&!(pt[i]==s[i]&&pt[pt[i]]==s[pt[i]])) return;
		}
		ans=(ans+fpow(p,sum))%mod;
	}else{
		for(int i=0;i<=n;i++){
			pt[x]=i;
			dfs(x+1);
			pt[x]=0;
		}
		return;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>s[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
