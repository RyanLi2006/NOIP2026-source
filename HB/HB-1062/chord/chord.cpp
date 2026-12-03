#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,cha,yu;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		cha=a-b;
		if(a%b==0) a+=0;
		else if(b>cha)a+=cha*ceil(a/cha)-a,b+=cha*ceil(a/cha)-a;
		else
		{
			yu=cha/b;
			while(cha%yu!=0) yu--;
			a+=cha/yu-b,b+=cha/yu-b;
		}
		cout<<a*b/__gcd(a,b)<<endl;
	}
	return 0;
}
