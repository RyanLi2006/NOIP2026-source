#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long n,long long m){
	if (m==0)
	  return n;
	return gcd(m,n%m);
}
long long lcm(long long n,long long m){
	return n*m/(gcd(n,m));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if (a>b)
		  swap(a,b);
		if (a==b){
			cout<<a<<endl;
			continue;
		}
		long long dif=b-a,mul,ans=lcm(a,b);
		if (a<dif)
		  mul=-(dif/a);
		else
		  mul=(a+dif-1)/dif;
		for (;;mul++){
			if (mul<0){
				if (dif%(-mul)==0){
				    ans=min(ans,dif/(-mul)*(-mul+1));
				    break;
				}
			}
			if (mul==0)
			  continue;
			if (mul>0){
				if (dif*mul*(mul+1)>=ans)
				  break;
				ans=min(ans,dif*mul*(mul+1));
				break;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
