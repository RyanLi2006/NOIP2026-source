#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y)
{
	if(x==0)return y;
	else return gcd(y%x,x);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	for(;t;t--){
		int x,y,p,a,b;cin>>x>>y;
		if(x>y)swap(x,y);
		int t=y-x,ans=x*y/gcd(x,y);
		for(int j=1;j*j<=t;j++){
			if(t%j==0){
				p=t/j;
				a=(x/p+1)*p,b=(y/p+1)*p;
				ans=min(ans,a*b/gcd(a,b));
				p=j;
				a=(x/p+1)*p,b=(y/p+1)*p;
				ans=min(ans,a*b/gcd(a,b));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}