#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue; 
		}
		if(c<=10)
		{
						int ans=a*b/__gcd(a,b);

						for(int i=1;i<=5*abs(a-b);i++)
						{
							ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
						}
						cout<<ans<<endl;
						continue;
		}
		if(c>=10 && c<=12) 
		{
			if(a!=b) cout<<a*b<<endl;
			else cout<<a<<endl;
			continue;
		}
		if(c>=16 && c<=18)
		{
			if(abs(a-b)*2>=b) cout<<abs(a-b)*2<<endl; 
			else 
			{
			int ans=a*b/__gcd(a,b);
		int m=abs(a-b);
		for(int i=1;i<=5*m;i++)
		{
			if(m%i==0)
			{
				ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
				m/=i;	
			}
		}
		cout<<ans<<endl;

			}
			continue;
		}

		int ans=a*b/__gcd(a,b);
		int m=abs(a-b);
		for(int i=1;i<=5*m;i++)
		{
			if(m%i==0)
			{
				ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
				m/=i;	
			}
		}


		cout<<ans<<endl;

	}
	return 0;
}
/*

0 4
1 1
1000 1
4 13
999 1000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 15
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
3 8
8 3
4 11
63 1000000000
1000000000 1
398999 1198999
900000001 999999991

17 4
3 8
8 3
4 11
63 1000000000


0 1
900000001 999999991

10999998900


9999998909

0 3
1000000000 1
398999 1198999
900000001 999999991

1 1
999990000 1000000000


0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 3
2 8
3 7
999 1000
*/
