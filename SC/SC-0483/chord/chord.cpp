#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int tt,cc;cin>>cc>>tt;
	while(tt--){
		long long a,b,ans;
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		if(b!=a){
			long long der=(b-a);
			for(int i=1;i*i<=der;i++){
				if(der%i==0){
					long long d=(i-b%i)%i;
					ans=min(ans,(a+d)*(b+d)/__gcd(a+d,b+d));
					der/=i; 
					long long j=der/i;d=(j-b%j)%j;
					ans=min(ans,(a+d)*(b+d)/__gcd(a+d,b+d));
					der/=i; 
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 