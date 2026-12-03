#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,ttt;
	cin>>c>>ttt;
	while(ttt--)
	{
		int a,b,ans;
		cin>>a>>b;
		ans=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i)continue;
			__int128 t=__int128((a+i-1)/i)*((b+i-1)/i)*i;
			if(t<=a*b)ans=min(ans,(int)t);
			t=__int128((a+(b-a)/i-1)/((b-a)/i))*((b+(b-a)/i-1)/((b-a)/i))*((b-a)/i);
			if(t<=a*b)ans=min(ans,(int)t);
		}
		cout<<ans<<endl;
	}
}