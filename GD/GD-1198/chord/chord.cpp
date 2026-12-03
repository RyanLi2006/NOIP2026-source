#include<bits/stdc++.h>
using namespace std;
#define int long long
using ll=long long;
int c,t;
ll a,b;
int val[55],gs[55],tot;
ll mul;
ll ans;
void sr(int k){
	if(k>tot){
		ll qw=(a-1)/mul+1;
		ll we=(b-1)/mul+1;
//		cout<<mul<<" "<<qw<<" "<<we<<"\n";
		ans=min(ans,mul*qw*we);
		return;
	}
	sr(k+1);
//	cout<<"	"<<k<<" "<<gs[k]<<" "<<val[k]<<"\n";
	ll cp=mul;
	for(int i=1;i<=gs[k];i++){
		mul*=val[k];
		sr(k+1);
	}
	mul=cp;
}
signed main(){
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll gd=1ll*a/__gcd(a,b)*b;
		if(gd==a||gd==b||abs(a-b)<=1){
			cout<<gd<<"\n";
			continue;
		}
		ll c=abs(a-b);
		ll ls=c;
		tot=0;
		for(int i=2;i*i<=c;i++)if(ls%i==0){
			tot++;
			val[tot]=i;
			gs[tot]=0;
			while(ls%i==0) ls/=i,gs[tot]++;
		}
		if(ls>1){
			tot++;
			val[tot]=ls;
			gs[tot]=1;
		}
		mul=1;
		ans=gd;
		sr(1);
		cout<<ans<<"\n";
	}	
	return 0;
}
