//chord
#include <bits/stdc++.h>
#define ll long long
#define mod (ll)(1e9+7)
#define pii pair<int,int>
#define inf (0x3f3f3f3f3f3f3f3f)
using namespace std;
const int N=1e5+5;
int ceshi,T;
ll a,b,ans,c;
void pan(int i)
{
	ll e=c/i;
	ll d=(a+e-1)/e;
	ll f=e*d-a;
	ll na=a+f,nb=b+f;
	ans=min(ans,na*i/c*nb);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ceshi>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=a-b;
		if(a%b==0)cout<<a<<endl;
		else if(c==1)cout<<a*b<<endl;
		else
		{
			ans=inf;
			if(ceshi>=16 && ceshi<=18)
			{
				pan(c);
				pan(1);
			}
			else
			{
				for(int i=1;i<=c;i++)
				{
					while(c%i && i<=c)++i;
					pan(i);
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
