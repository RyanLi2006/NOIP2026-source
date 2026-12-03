#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,K;
	cin>>c>>K;
	while(K--){
		int a,b;
		cin>>a>>b;
		n=min(a,b),m=a+b-n;
		if(m%n==0){
			cout<<m<<endl;
			continue;
		}
		int o=m-n;
		double ans=1e18;
		for(int i=1;i<=sqrt(o);i++){
			if(o%i!=0)continue;
			int j=o/i;
			int s=n/i+(n%i!=0);
			int x=s*i,y=m-n+x;
			ans=min(ans,(double)x/__gcd(x,y)*y);
			s=n/j+(n%j!=0),x=s*j,y=m-n+x;
			ans=min(ans,(double)x/__gcd(x,y)*y);
		}
		cout<<(int)ans<<endl; 
	}
	return 0;
}