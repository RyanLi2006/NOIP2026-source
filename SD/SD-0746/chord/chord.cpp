#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==1||a==b)
		{
			cout<<b<<'\n';
			continue;
		}
		ll cha=b-a;
		if(a>=cha)
		{
			ll k=(a-1)/cha+1;
			cout<<k*(k+1)*cha<<'\n';
		}
		else
		{
			ll lst=cha;
			bool flag=true;
			for(ll i=1;i*i<=cha;i++)
			{
				if(cha%i==0)
				{
					if(i>=a)
					{
						cout<<i-a+b<<'\n';
						flag=false;
						break;
					}
					else if((cha/i)<a)
					{
						cout<<lst-a+b<<'\n';
						flag=false;
						break;
					}
					lst=cha/i;
				}
			}
			if(flag)
			{
				cout<<lst-a+b<<'\n';
			}
		}
	}
	return 0;
}
