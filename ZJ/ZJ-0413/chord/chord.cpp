#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int c,T;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		long long ans=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<endl;
		else{
			long long t=b-a;
			for(int i=1;i*i<=t;i++){
				if(t%i!=0) continue;
				long long x=0;
				if(a%i==0){
					x=a;
				}
				else{
					x=(a/i+1)*i;
				}
				ans=min(ans,(x)*(x+t)/i);
				//cout<<i<<" "<<x<<" "<<ans<<endl;
				x=0;
				if(a%(t/i)==0){
					x=a;
				}
				else
				{
					x=(a/(t/i)+1)*(t/i);
				}
				
				ans=min(ans,(x)*(x+t)/(t/i));
				//cout<<t/i<<" "<<x<<" "<<ans<<endl;
			}
			cout<<ans<<endl;
		}
		
	}
	return 0;
 } 



