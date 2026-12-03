#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll N=5010;
const ll p=1e9+7;
ll ksm(ll a,ll b){
	ll ans=1;
	while(b){
		if(b%2){
			ans=ans*a%p;
		}
		a=a*a%p;
		b/=2;
	}
	return ans;
}
ll a[N];
bool vis[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,T;
	cin>>c>>T;
	while(T--){
		memset(vis,0,sizeof(vis));
		ll n,P;
		cin>>n>>P;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<ksm(P,a[1])+ksm(P,1)<<"\n";
		}else if(n==2){
			ll ans=0;
			vis[a[1]*10+a[2]]=1;
			vis[12]=1;
			vis[22]=1;
			vis[11]=1;
			vis[10+a[2]]=1;
			vis[a[1]*10+2]=1;
			for(ll i=0;i<=999;i++){
				if(vis[i]==1){
					//cout<<i<<" ";
					ll cnt=i/100+i%100/10+i%10;
					//cout<<cnt<<" ";
					ans=(ans+ksm(P,cnt))%p;
				}
			}
			cout<<ans<<"\n";
		}else if(n==3){
			ll ans=0;
			vis[a[1]*100+a[2]*10+a[3]]=1;
			vis[a[1]*100+a[2]*10+3]=1;
			vis[a[1]*100+20+a[3]]=1;
			vis[100+a[2]*10+a[3]]=1;
			vis[110+a[3]]=1;
			vis[220+a[3]]=1;
			vis[a[1]*100+22]=1;
			vis[a[1]*100+33]=1;
			vis[111]=vis[222]=vis[333]=1;
			vis[120+a[3]]=1;
			vis[a[1]*100+23]=1;
			vis[100+a[2]*10+3]=1;
			vis[111]=vis[112]=vis[113]=vis[121]=vis[122]=vis[123]=vis[133]=vis[213]=vis[221]=vis[222]=vis[223]=vis[233]=vis[322]=vis[323]=vis[333]=1;
			for(ll i=0;i<=999;i++){
				if(vis[i]==1){
					//cout<<i<<" ";
					ll cnt=i/100+i%100/10+i%10;
					//cout<<cnt<<" ";
					ans=(ans+ksm(P,cnt))%p;
				}
			}
			cout<<ans<<"\n";
			
		}
	}
	
	return 0;
}
