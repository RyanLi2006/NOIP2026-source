#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int ans=a;
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int c=a-b;
		if(c<=1e6){
			ans=1e18;
			for(int i=0;i<=c;i++){
				ans=min(ans,(b+i)*((a+i)/__gcd(a+i,b+i)));
			}
			cout<<ans<<'\n';
			continue;
		}
		if(c<b){
			
			ans=a*(b/c);
			if(c*(b/c)<b){
				ans=a*((b/c)+1);
				c*=(b/c)+1;
			}
			else c*=(b/c);
		}
		if(c%b==0){
			cout<<ans<<'\n';
			continue;
		}
		bool f=0,ff=0;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=b){
					ans+=i-b;
					//cout<<i<<'\n';
					f=1;
					break;
				}
			}
		}
		int cc=0,ii;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(c/i>=b){
					cc=c/i-b;
					ii=c/i;
					ff=1;
				}
			}
		}
		//cout<<ii<<'\n';
		if(!f){
			if(ff){
				//cout<<ans<<" "<<cc<<'\n';
				ans+=cc;
			}
			else ans+=c-b;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
