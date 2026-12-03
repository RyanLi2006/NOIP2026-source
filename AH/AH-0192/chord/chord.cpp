#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,x,dis,minn=LLONG_MAX;
long long ta,tb;
int prime(long long x)
{
	if(x==1||x==0)return 0;
	if(x==2)return 1;
	for(int i=3;i<=sqrt(x);i+=2)
	{
		if(x%i==0)return 0;
	}return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		minn=(a*b)/__gcd(a,b);
		dis=a-b; 
		if(dis==0)
		{
			cout<<a<<'\n';
		}
		else if(dis==1)
		{
			cout<<a*b<<'\n';
		}
		else 
		{
			tb=b;
			b%=dis;	
			for(long long i=1;i<=sqrt(dis);i++)
			{
				if(dis%i==0)
				{
					if(b<i)
					{
						x=i-b;
					//	cout<<i<<" "<<x<<" "<<b<<" "<<minn<<"\n";
						minn=min(minn, (a+x)*(tb+x)/__gcd(a+x,tb+x) );
					}
					if(b<(dis/i))
					{
						x=(dis/i)-b;
					//	cout<<dis/i<<" "<<x<<" "<<b<<" "<<minn<<"\n";
						minn=min(minn, (a+x)*(tb+x)/__gcd(a+x,tb+x) );
					}
				}
			}cout<<minn<<'\n';
		}
	}
}//big#Surprise@26
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
* 
* 
* 
* 999999999000000000
* 9223372036854775807
*/
