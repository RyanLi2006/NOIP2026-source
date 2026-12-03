#include<bits/stdc++.h>
using namespace std;

#define ll unsigned long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define endl "\n"
//#define init((a),(b)) ((a)*(b)/__gcd((a),(b)))

ll n,a,b,c,t;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(10<=c&&c<=12){
			cout<<a*b<<endl;
		}else if(16<=c&&c<=18){
			ll rg=b-a,ans=1e18;
			if(a%rg==0){
				cout<<a*b/__gcd(a,b)<<endl;
			}else{
				a=(a/rg+1)*rg;
				b=a+rg;
				cout<<a*b/__gcd(a,b)<<endl;
			}
		}else{
			ll rg=100000,ans=1e18;
			foru(i,0,rg){
				ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
//999999999
//1000000000
//999999999000000000
//999999999000000000
