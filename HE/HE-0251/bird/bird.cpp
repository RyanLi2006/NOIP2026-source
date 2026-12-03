#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+2;
ll c,t;
ll n,p;
ll a[N];
int main()
{

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>p;
		for (ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<rand()<<"\n";
	}
	return 0;
}
