#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=1e5+10;
int c,t;
ll a,b,ls,ans;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
 	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		ls=a-b;
		if(ls<b){
			ll lz=__gcd(a,b);
			ans=a/lz;
			ans*=b;
			lz=1;
			for(lz=1;lz*lz<=ls;lz++){
				if(ls%lz==0){
					ll mx=max(lz,ls/lz),mn=min(lz,ls/lz);
					if(b%mx!=0){
						ll y=__gcd(mn+(b/mx)+1,(b/mx)+1);
						ll x=mx*(mn+(b/mx)+1)*( (b/mx)+1)/y;
						ans=min(ans,x);
					} 
					if(b%mn!=0){
						ll y=__gcd(mn+(b/mn)+1,(b/mn)+1);
						ll x=mn*(mx+(b/mn)+1)*( (b/mn)+1)/y;
						ans=min(ans,x);
					}
				} 
			}
			cout<<ans<<endl;
			continue;
		}
		ll lz=1;
		for(lz=1;lz*lz<=ls and max(lz,ls/lz)>=b;lz++){
			if(ls%lz==0){
				ll mx=max(lz,ls/lz),mn=min(lz,ls/lz);
				if(b<=mn){
					ans=min(ans,mn);	
				}
				else if(b<=mx){
					ans=min(ans,mx);
				}
			} 
		}
		ans=(1+(ls/ans) )*ans;
		cout<<ans<<endl;
	}
	return 0;
}