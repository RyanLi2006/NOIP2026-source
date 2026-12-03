#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T,c;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int t=abs(a-b);
		if(t==0){
			cout<<a<<"\n";
			continue;
		}
		ll ans=1e18;
		for(int i=1;1ll*i*i<=t;i++){
			if(t%i==0){
				int t1=(i-(a%i))%i,t2=(i-(b%i))%i;
				ll t3=min(t1,t2);
				ans=min(ans,(a*b+t3*(a+b)+t3*t3)/i);
				if(1ll*i*i!=t){
					t1=(t/i-(a%(t/i)))%(t/i),t2=((t/i)-(b%(t/i)))%(t/i);
					t3=min(t1,t2);
					ans=min(ans,(a*b+t3*(a+b)+t3*t3)/(t/i));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}//8:47
