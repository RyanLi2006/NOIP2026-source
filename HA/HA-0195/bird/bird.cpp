#include<bits/stdc++.h>
#define ll  long long
const int N=1e9+7;
using namespace std;
int c,t,pan=1;
ll n,p;
ll a[10000];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ll ans=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=0) pan=0;
		}
		if(pan==1)
		{
			if(n==1)
			{
				ans=pow(p,0)+pow(p,1);
				cout<<ans%N<<'\n';
			}
			else if(n==2)
			{
				ans=pow(p,0)+pow(p,1)+pow(p,2)+pow(p,2)+pow(p,4);
				cout<<ans%N<<'\n';
			}
			else if(n==3)
			{
				ans=pow(p,0)+pow(p,1)+pow(p,2)+pow(p,3)+pow(p,2)+pow(p,3)+pow(p,4)+pow(p,4)+pow(p,6)+pow(p,6)+pow(p,9);
				cout<<ans%N<<'\n';
			}
		}
		
		
	}
	return 0;
}
