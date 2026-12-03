#include<bits/stdc++.h>
#define pb push_back
#define ep emplace
#define fi first
#define se second
#define ll long long
#define pii pair<int,int>

using namespace std;
const ll INF=0x3f3f3f3f3f3f3f3f;
int c,t;
ll a,b,ans,cz;
void fj(int cz)
{
	for(ll i=1;i*i<=cz;i++)
	{
		if(cz%i==0)
		{
			ll bsa=0,bsb=0;
			if(a%i!=0)bsa++;
			if(b%i!=0)bsb++;
			bsa+=a/i,bsb+=b/i;
			ll g=bsa*bsb/__gcd(bsa,bsb);
			ll now=g*i;
			ans=min(ans,now);
			if(i*i!=cz)
			{
				ll cur=cz/i;
				bsa=0,bsb=0;
				if(a%cur!=0)bsa++;
				if(b%cur!=0)bsb++;
				bsa+=a/cur,bsb+=b/cur;
				g=bsa*bsb/__gcd(bsa,bsb);
				now=g*cur;
				ans=min(ans,now);
			}
		}
	}
}
int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	cin>>c>>t;
	while(t--)
	{
		ans=INF;
		cin>>a>>b;
		cz=abs(a-b);
	//	cout<<"cz:"<<cz<<'\n';
		if(cz==1)
		{
			ans=a*b;
			cout<<ans<<'\n';
		}
		else if(cz==0)
		{
			cout<<a<<'\n';
		}
		else
		{
			fj(cz);
			cout<<ans<<'\n';
		}
		
	} 
	return 0;
}
