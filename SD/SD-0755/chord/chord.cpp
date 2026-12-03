#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int inf=1e18;
int c,t,a,b;
//int gcd(int x,int y)
//{
//	if(x%y==0)	return y;
//	return gcd(y,x%y);
//}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)	swap(a,b);
		int dx=b-a;		
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}		
//		if(a<=1000&&b<=1000)
//		{
//			int ans=inf;
//			for(int i=0;i<=1000000;i++)
//			{
//				if((a+i)*(b+i)/gcd(a+i,b+i)<ans)
//				{
//					ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
//				}	
//			}
//			cout<<ans<<endl;
//			continue;
//		}
		int ans=inf;
		if(dx>=a)
		{
			for(int i=1;i*i<=dx;i++)
			{
				if(dx%i!=0)	continue;
				int q=dx/i;
				int x=i-a;
				if(x>=0)	ans=min(ans,(a+x)*(1+dx/(a+x)));
				else	if(q-a>=0)
				{
					x=q-a;
					ans=min(ans,(a+x)*(1+dx/(a+x)));
					//cout<<x<<' '<<a+x<<endl;
				}
				//cout<<i<<' '<<q<<' '<<ans<<endl;
			}		
			cout<<ans<<endl;
		}
		else
		{
			if(a%dx==0)
			{
				cout<<a*(1+a/dx)<<endl; 
			}
			else
			{
				int k=(a-1)/dx+1;
				int x=k*dx-a;
				cout<<dx*((a+x)/dx)*(1+(a+x)/dx)<<endl;
			}
			continue;
		}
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

*/
