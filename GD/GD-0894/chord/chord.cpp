#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e18+7; 
int c,T,l,r,mid,a,b,ans=N;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=N;
		if(c<=15){
			for(int t=0;t<=abs(a-b);t++){
				ans=min(ans,(a+t)*(b+t)/__gcd(a+t,b+t));
			}
			cout<<ans<<"\n";
		}else {
			if(abs(a-b)==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(a>b)swap(a,b);
			if(b%a==0){
				cout<<b<<"\n";
			}
			int u=__gcd(a,b);
			a/=u,b/=u;
			for(int t=0;t<=abs(a-b);t++){
				ans=min(ans,(a+t)*(b+t)/__gcd(a+t,b+t));
			}
			cout<<ans*u<<endl;
		}
	}
	return 0;
} 
