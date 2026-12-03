#include<bits/stdc++.h>
#define ll long long
using namespace std;
int gcd(int a,int b){
	while(a){
		int t=b%a;b=a;a=t;
	}return b;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a;
		ll ans=1ll*a*b/gcd(a,b);
		if(c==0)ans=a;
		else if(a>=c){
			int x=(a+c-1)/c*c-a;
			a+=x;b+=x;
			ans=min(ans,1ll*a*b/gcd(a,b));
		}else{
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a){
						ans=min(ans,1ll*b+i-a);
					}if(c/i>=a){
						ans=min(ans,1ll*b+c/i-a);
					}
				}
			}
		}cout<<ans<<'\n';
	}
	return 0;
}
