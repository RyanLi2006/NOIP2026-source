#include<bits/stdc++.h>
using namespace std;
long long a,b,t,c,ans;
long long gcd(long a,long b){
	if(a%b==0) return b;
	long long c=a%b;
	a=b;
	b=c;
	return gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
	    cin>>a>>b;
	    ans=a*b;
	    long long p=abs(a-b);
	    if(p==0){
	    	cout<<a<<endl;
	    	continue;
		}
	    for(int i=1;i<=sqrt(p);i++){
	    	if(p%i==0){
	    		long long c=i-a%i;
	    		c%=i;
				ans=min(ans,(a+c)*(b+c)/i);
				c=(p/i)-a%(p/i);
				c%=p/i;
				ans=min(ans,(a+c)*(b+c)/(p/i));
			}
		}
		cout<<ans<<endl;
	}
} 
