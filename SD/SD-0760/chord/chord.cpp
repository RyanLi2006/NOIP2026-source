#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define For(i,a,b) for(int i=a;i<=b;i++)
const int N=1e6+5;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll a,b;
bool isp(ll x)
{
	if(x==0)return false;
	For(i,2,sqrt(x))if(x%i==0)return false;
	return true;
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b-a==1)cout<<a*b<<endl;
	else
	{
		if(isp(b-a))
		{
			cout<<min(a*b,2*(b-a))<<endl;
		}
		else
		{
			if(a==b)cout<<a<<endl;
			else
			{
				ll x=b-a;
				ll ans=inf;
				if(2*a<b)
				{
					For(i,1,sqrt(x))
					{
						if(x%i==0)
						{
							ll s=x/i;
							ll t=i-a,tt=s-a;
							if(t>=0)ans=min(ans,(a+t)/i*(b+t));
							if(tt>=0)ans=min(ans,(a+tt)/s*(b+tt));
						}
					}
					cout<<min(ans,a/__gcd(a,b)*b)<<endl;
				}
				else
				{
					For(i,1,sqrt(x))
					{
						if(x%i==0)
						{
							ll s=x/i;
							ll q=a/i,p=a/s;
							if(a%i!=0)q++;
							if(a%s!=0)p++;
							ll t=q*i-a,tt=p*s-a;
							if(t>=0)ans=min(ans,(a+t)/i*(b+t));
							if(tt>=0)ans=min(ans,(a+tt)/s*(b+tt));
						}
					}
					cout<<min(ans,a/__gcd(a,b)*b)<<endl;
				}
			}
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1,c;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

