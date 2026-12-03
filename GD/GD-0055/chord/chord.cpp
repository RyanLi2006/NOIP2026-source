#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mp make_pair
int main(){
//	freopen("D:\\down20261128_082750\\down\\chord\\chord6.in","r",stdin);
//	freopen("D:\\down20261128_082750\\down\\chord\\chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	ll c,t;cin>>c>>t;
	while(t--){
		ll ans=1000000000000000001;
		ll a,b;cin>>a>>b;
		ll ls=abs(a-b);
		if(a==b) ans=a;
		else for(ll i=1;i*i<=ls;i++){
			if(ls%i==0){
				ll d=i,minn=a/d*d;
				if(minn<a) minn+=d;
				ll x=minn-a;
				ans=min(ans,(a+x)*(b+x)/d);
				d=ls/i;minn=a/d*d;
				if(minn<a) minn+=d;
				x=minn-a;
				ans=min(ans,(a+x)*(b+x)/d);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
