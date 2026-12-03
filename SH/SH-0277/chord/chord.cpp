#include<bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
	if(a>b) swap(a,b);
	long long c=b-a;
	long long my_gcd=__gcd(a,b);
	if(c==1)
	{
		cout<<a*b<<endl;
		continue;
	}
	if(a*b/my_gcd==b)
	{
		cout<<b<<endl;
		continue;
	}
	if(a<=c)
	{
		long long a_new=c;
		if(c>=a*2)
		{
			for(int i=a+1;i<=c;i++)
			{
				if(c%i==0)
				{
					a_new=i;
					break;
				}
			}
		}
		long long b_new=b+(a_new-a);
		long long ans=a_new*b_new/(__gcd(a_new,b_new));
		cout<<ans<<endl;
		continue;
	}
	if(a>c)
	{
		long long a_new=(a/c+!(a%c==0))*c;
		long long b_new=(b+(a_new-a));
		long long ans=a_new*b_new/(__gcd(a_new,b_new));
		cout<<ans<<endl;
		continue;
	}
	}
	
	return 0;
 } 
