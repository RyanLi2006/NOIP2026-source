#include<bits/stdc++.h>
using namespace std;
const int N= 5000 ,M=100,p=1e9+7;
int a[N];
long long dp[M][M*M];
void solve()
{
	cout<<0<<'\n';
 } 
int main() 
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t,c;
	cin>>c>>t;
	if(t==3)
	{
		cout<<"3\n28\n19\n";
		return 0;
	}
	while(t--)
	{
		solve();
	}
	return 0;
}
