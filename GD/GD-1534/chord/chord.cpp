#include<iostream>
#include<stdio.h>
#include<algorithm>

using namespace std;
//big#Surprise@26

int c,T;
int a,b; 

int main()
{
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		
		long long gcd=__gcd(a,b),lcm=1ll*a*b/gcd;
		if(lcm!=a)
		{
			a/=gcd,b/=gcd;
			long long s=a-b;
			if(s>1)
			{
				for(int i=2;1ll*i*i<=s;i++)
				{
					while(s%i==0&&s/i>b) s/=i;
				}
				
				int p=s-(a%s);
				a+=p,b+=p;
				
				//cout<<a<<' '<<b<<' ';
				lcm=1ll*a*b/__gcd(a,b); lcm*=gcd;
			}
		}
		
		cout<<lcm<<'\n';
	}

	return 0;
}

