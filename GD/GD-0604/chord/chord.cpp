#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;

ll common(ll a, ll b)
{
	if(a<b)swap(a,b);
	if(a%b!=0)return a*b;
	else return a;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		ll Q_Q=a-b;
		ll nextb;
		ll AFO=0x3f3f3f3f3f3f3f3f;
		
		
		for(int i=2;i<=Q_Q;i++)
		{
			if(Q_Q%i==0)
			{
			
			ll pt = i;
		if(pt==0)
		{
			cout<<a<<endl;
			continue;	
		}
		if((b/pt)*pt<b) nextb=(b/pt)*pt+pt;
		else nextb=(b/pt)*pt;
		ll x=nextb-b;
		AFO=min(common(a+x,nextb),AFO);	
		}
		}
		AFO=min(common(a,b),AFO);
		cout<<AFO<<endl;
	}
	
	return 0;
}
