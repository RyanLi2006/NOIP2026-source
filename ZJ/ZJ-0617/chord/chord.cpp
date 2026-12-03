#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
long long c,t,a,b,ans;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>=b)
			swap(a,b);
		long long res=__gcd(a,b);
		a/=res;
		b/=res;
		if(b-a==1)
			ans=a*b*res;
		else if(b%a==0)
			ans=res*b;
		else if(b>a*2&&(b-a)%((b-a)/a)==0)
			ans=res*(b-a+(b-a)/((b-a)/a));
		else if(b>a*2)
			ans=res*(b-a)*ceil(1.0*b/(b-a));
		else
			ans=res*(b-a)*ceil(1.0*b/(b-a))*(ceil(1.0*b/(b-a))-1);
		cout<<ans<<"\n";
	}
	return 0;
}