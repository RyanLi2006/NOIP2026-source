#include <iostream>
#include <queue>
using namespace std;
using ll=long long;
ll dp[1000005],n,p,t[15],t1[15],mod=1e9+7;
ll pow(ll a,ll b){
	ll r=1;
	while(b){
		if(b&1){
			r*=a;
			r%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return r;
}
queue<ll> q;
ll ans;
int man(){
	cin>>n>>p;
	ll r=0,r1=0;
	for(int i=1;i<=1e6+5;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		ll k;
		cin>>k;
		r*=(ll)10;
		r+=k;
		r1+=k;
	}
	dp[r]=pow(p,r1);
	ans=dp[r];
	q.push(r);
	while(!q.empty()){
		ll now=q.front();
		q.pop();
		for(int i=1;i<=n;i++){
			t1[n+1-i]=now%10;
			now/=10;
		}
		for(int i=1;i<=n;i++){
			for(int l=i;l>=1;l--){
				for(int r=i;r<=n;r++){
					for(int k=1;k<=n;k++){
						if(k>=l&&k<=r)t[k]=i;
						else t[k]=t1[k];
					}
					ll ne=0;
					for(int i1=1;i1<=n;i1++){
						ne*=10;
						ne+=t[i1];
					}
					if(!dp[ne]){
						ll r=0;
						for(int i1=1;i1<=n;i1++){
							r+=t[i1];
						}
						dp[ne]=pow(p,r);
						ans+=dp[ne];
						q.push(ne); 
						ans%=mod;
					}
				}
			}
		}
		
	}
	cout<<ans<<endl;
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin); 
	freopen("bird.out","w",stdout);
	ll ti,c;
	cin>>c>>ti;
	while(ti--)man();
	return 0;
}
