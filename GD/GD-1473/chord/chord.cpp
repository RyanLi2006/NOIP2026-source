#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll ans;
		if(a<b) swap(a,b);
		if(a%b==0) ans=a;
		else if(a-b==1) ans=a*b;
		else{
			if(b<=a-b){
				ll x;
				for(ll i=1;i*i<=a-b;i++){
					if((a-b)%i==0){
						if(i>=b){
							x=i;
							break;
						}
						if((a-b)/i>=b) x=(a-b)/i;
					}
				}
				ans=a+x-b;
			}else{
				ll x=(a-b)-a%(a-b);
				if(a%x!=0&&b%x!=0)
				ans=(a+x)*(b+x)/(a-b);
				else ans=a*b/(a-b);
			}
		}
		cout<<ans<<'\n';
	}
} 
