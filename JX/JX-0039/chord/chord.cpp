#include <bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
int main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cin>>c>>T;
while(T--)
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<endl;
		continue;
	}else if(a%b==0)
	{
		cout<<a<<endl;
		continue;
	}else if(b%a==0){
		cout<<b<<endl;
		continue;
	}else if(abs(a-b)==1)
	{
		cout<<a*b<<endl;
		continue;
	}
	long long c=abs(a-b);
	long long xs=0;
	if(a%c!=0)
	xs=(c-a%c);
	else
	xs=0;
	long long x=(c-(a+b)/2%c);
	long long a1=a+xs;
	long long b1=b+xs;
	a+=x;
	b+=x;
	long long g=__gcd(a,b);
	long long g1=__gcd(a1,b1);
	cout<<min(a1*b1/g1,a*b/g)<<endl;
}

return 0;
}

