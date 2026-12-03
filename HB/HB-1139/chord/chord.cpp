#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=4e6;
ll yin[N];
ll gcd(ll x,ll y)
{
	if(x<y) swap(x,y);
	while(y)
	{
		ll t=x%y;
		x=y;
		y=t;
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		ll a,b,ans,f;
		cin>>a>>b;
		if(a>b) swap(a,b);
		f=b-a;
		ans=a/gcd(a,b)*b;
		if(f==0||f==1)
		{
			cout<<ans<<"\n";
			continue;
		}
		if(a<=f)
		{
			int z=0;
			for(ll i=1;i*i<=f;++i)
			{
				if(f%i==0)
				{
					if(i>=a) yin[++z]=i;
					if(f/i>=a&&i*i!=f) yin[++z]=f/i;
				}
			}
			for(int i=1;i<=z;++i) ans=min(ans,yin[i]/gcd(yin[i],b+yin[i]-a)*(b+yin[i]-a));
		}
		else for(ll i=a/f+1;i*f<=b;++i) ans=min(ans,i*f/gcd(i*f,b+i*f-a)*(b+i*f-a));
		cout<<ans<<"\n";
	}
}
