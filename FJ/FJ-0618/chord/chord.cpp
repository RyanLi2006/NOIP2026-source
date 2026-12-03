#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t;
int gcd(int a,int b)
{
	if(!b)
	{
		return a;
	}
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		if(b==a+1)
		{
			cout<<a*b<<endl;
			continue;
		}
		int res=a*b/gcd(a,b); 
		for(int i=1;i<=res-b-1;i++)
		{
			int x=a+i,y=b+i;
			int lcm=x/gcd(x,y)*y;
			if(res>lcm)
			{
				res=min(res,lcm);
			}
			if(y%x==0)
			{
				break;
			}
		}
		cout<<res<<endl;
	}
	return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999



0 4
1 1
1000 1
4 13 
999 1000

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 3
1000000000 1
398999 1198999
900000001 999999991

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000


*/
