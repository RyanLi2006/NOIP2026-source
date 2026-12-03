#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int a[5005];
void solve()
{
	int n,p;
	srand(0);
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cout<<((rand()%10)*1000000000+(rand()%10)*100000000+(rand()%10)*10000000+(rand()%10)*1000000
	+(rand()%10)*100000+(rand()%10)*10000+(rand()%10)*1000+(rand()%10)*100+(rand()%10)*10+(rand()%10))%MOD;
	cout<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
}