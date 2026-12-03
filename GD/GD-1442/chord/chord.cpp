#include<bits/stdc++.h>
#define ll long long
#define ri int
using namespace std;
ll c,t,a,b,x,y,z,n,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		x=b-a;
		if(x==0)
		{
			cout<<a<<"\n";
			continue;
		}
		n=sqrt(x);
		ans=1e18;
		for(ri i=1;i<=n;i++) if(x%i==0)
		{
			y=i;
			z=a%y;
			if(z) ans=min(ans,(a+y-z)*(b+y-z)/__gcd(a+y-z,b+y-z));
			else ans=min(ans,a*b/__gcd(a,b));
			y=x/i;
			z=a%y;
			if(z) ans=min(ans,(a+y-z)*(b+y-z)/__gcd(a+y-z,b+y-z));
			else ans=min(ans,a*b/__gcd(a,b));
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
