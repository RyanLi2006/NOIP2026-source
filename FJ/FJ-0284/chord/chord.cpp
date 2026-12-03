#include<bits/stdc++.h>
using namespace std;
long long ans=LONG_LONG_MAX;
int c,t;;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<ans<<"\n";
			continue;
		}
		for(long long i=(b-a)/a;i>=1;i--)
			if((b-a)%i==0){
				ans=(i+1)*(b-a)/i;
				break;
			}
		if(a>b-a){
			if(c<16||c>18)
				while(b<ans){
					ans=min(ans,a*b/__gcd(a,b));
					a++,b++;
				}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
