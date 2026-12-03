#include <iostream>//End at 09:45.  I hope it can get the AC.
using namespace std;//I am a chuzhong student.
long long c,t,a,b,x,o,ans;//I want to get the mihuoxingwei dashang
long long gcd(long long xx,long long yy){return (yy==0)?xx:gcd(yy,xx%yy);}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		o=a-b;
		if(o==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		ans=a*b/gcd(a,b);
		for(int i=1;i*i<=o;i++)
		{
			if(o%i!=0) continue;
			x=i-b%i;
			//cout<<'*'<<i<<' '<<x<<' '<<(a+x)*(b+x)/i<<'\n';
			ans=min(ans,(long long)(a+x)*(b+x)/gcd(a+x,b+x));
			x=(o/i)-b%(o/i);
			//cout<<'#'<<o/i<<' '<<x<<' '<<(a+x)*(b+x)/(o/i)<<'\n';
			ans=min(ans,(long long)(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
