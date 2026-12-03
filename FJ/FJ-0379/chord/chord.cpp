#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define int long long
int c,t,a,b;
signed main(void)
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=16&&c<=18)
	{
		while(t--)
		{
			cin>>a>>b;
			if(a>b)swap(a,b);
			int x=a*b/__gcd(a,b);
			int k=__gcd(a,b);
			if(k!=1){cout<<x<<"\n";continue;}
			int tmp=a/k;tmp++;
			int l=tmp*k;int r=tmp*(k+1);
			x=min(x,l*r/k);
			cout<<x<<"\n";
		}
		return 0;
	}
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		int x=a*b/__gcd(a,b);
		int k=__gcd(a,b);
		for(int i=1;i<=b-a;i++)
		{
			a++,b++;
			x=min(x,a*b/__gcd(a,b));
		}
		cout<<x<<"\n";
	}
}
