#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int B=2*31623;
//const int B=1000000000;
int T,c;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<b<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		if(a<=b-a){
			int ans=1e18;
//			if(a>B){
				if(b%a==0)ans=min(ans,b);
				for(int t=2;t<=B;t++){
					if(a*t>b)break;
					if((b-a*t)%(t-1)==0){
						ans=min(ans,b+((b-a*t)/(t-1)));
//						cout<<t<<"\n";
					}
				}
//			}else{
				for(int x=0;x<=B;x++){
					if((b+x)%(a+x)==0){
						ans=min(ans,b+x);
						break;
					}
				}
//			}
			cout<<ans<<"\n";
		}else{
			int a2=((a-1)/(b-a)+1)*(b-a);
			int b2=((b-1)/(b-a)+1)*(b-a);
			cout<<b2/__gcd(a2,b2)*a2<<"\n";
		}
	}
}
/*
0 1
900000001 999999991
10999998900
*/
