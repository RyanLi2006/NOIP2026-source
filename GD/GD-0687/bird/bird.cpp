#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1000000007;
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		ll n, p;
		cin>>n>>p;
		ll sum=0;
		for(int i=1; i<=n; i++)
		{
			for(int j=1; j<=n; j++) sum+=p; 
		}
		cout<<p%mod;
	}
	return 0;
}
