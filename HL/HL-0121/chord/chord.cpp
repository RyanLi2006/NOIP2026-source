#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
vector<ll>ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		ll a,b,cha;
		cin>>a>>b;
		if(a==b)
		{
			ans.push_back(a);
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		cha=abs(b-a);
		if(b%a==0)
		{
			ans.push_back(b);
			continue;
		}
		if(cha<a)
		{
			ll sum=a*b;
			if(a%cha==0&&b%cha==0)
			{
				sum/=cha;
			}
			ans.push_back(sum);
			continue;
		}
		else
		{
			while(cha/2>a)
			{
				if(cha%2!=0)
				{
					break;
				}
				cha/=2;
			}
			ll c=cha-a;
			b+=c;
			ans.push_back(b);
		}
	}
	for(int i=0;i<t;i++)
	{
		cout<<ans[i]<<endl;
	}
	return 0;
}
