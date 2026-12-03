#include<bits/stdc++.h>
using namespace std;
typedef  unsigned long long ll;
int t,c;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ll shan=-2,x=0;
		ll ans=0;
		cin>>a>>b;
		if(b>a)
		{
			ll temp;
			temp=a;
			a=b;
			b=temp;
		}
		shan=a-b;
		for(ll i=0;i<=shan;i++)
		{
			if(shan>=(b+i))
			{
				if(shan%(b+i)==0)
				{
					x=i;
					break;
				}
			}
			if(shan<(b+i))
			{
				if(shan==0)
				{
					x=0;
					break;
				}
				shan=1;
				break;
			}
		}
		if(shan!=1)
		{
			ans=x+a;
			cout<<ans<<endl;
		}
		if(shan==1)
		{
			ans=a*b;
			cout<<ans<<endl;
		}
	}
	return 0;	
} 
