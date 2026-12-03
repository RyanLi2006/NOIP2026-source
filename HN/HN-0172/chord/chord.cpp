#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(b>a)
		{
			int c=a;
			a=b;
			b=c;
		}
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		int c=a-b;
		int f=c/b;
		if(f==0)f=1;
		int d=c/f;
		if(abs(a-d*(a/d+1))==abs(b-d))
		{
			cout<<d*(a/d+1)<<"\n";
			continue;
		}
		if(abs(a-c*(a/c+1))==abs(b-c))
		{
			cout<<c*(a/c+1)<<"\n";
			continue;
		}
		cout<<a*(b/c)<<"\n";
	}
	return 0;
}
