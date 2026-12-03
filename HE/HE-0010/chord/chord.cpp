#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,T;
	cin>>_>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		int z=a-b;
		ll ans=inf;
		for(int i=1;i*i<=z;i++)
		{
			if(z%i==0)
			{
				int y=i;
				int x=b%y?y-b%y:0;
				ans=min(ans,1ll*(a+x)*(b+x)/y);
				y=z/i;
				x=b%y?y-b%y:0;
				ans=min(ans,1ll*(a+x)*(b+x)/y);
			}
		}
		cout<<ans<<'\n';
	}
 } 
