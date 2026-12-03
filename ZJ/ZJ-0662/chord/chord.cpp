#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	else
	{
		return gcd(b,a%b);
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(b-a);
		int s=min(a,b);
		if(cha==0)
		{
			cout<<a<<"\n";
		}
		else if(min(a,b)%cha==0||cha%min(a,b)==0)
		{
			int ans=gcd(a,b);
			ans*=(a/ans)*(b/ans);
			cout<<ans<<"\n";
		}
		else
		{
			if(a<b)
			{
				while(a%cha!=0&&cha%a!=0)
				{
					a++;
					b++;
				}
			}
			else
			{
				while(b%cha!=0&&cha%b!=0)
				{
					a++;
					b++;
				}
			}
			int ans=gcd(a,b);
			ans*=(a/ans)*(b/ans);
			cout<<ans<<"\n";
		}
	}
	return 0;
}


//big#Surprise@26