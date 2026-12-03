#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll M = 1e9+7;
int c,t,n;
ll p;
int a[5050];
ll pl[5050], dp[5050][5050], pp[50000050];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	/*
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		pp[0] = 1;
		for(int i=1; i<=2*n*n; i++) pp[i] = pp[i-1]*p%M;
		for(int i=1; i<=n; i++) cin >> a[i];
		pl[0][0] = 1;
		for(int i=1; i<=n; i++)
		{
			pl[i][0] = 0;
			for(int j=0; j<i; j++) // i 0
			{
				pl[i][0] = (pl[i][0] + pp[j]*pl[i-1][0])%M;
			}
			
			for(int j=1; j<i; j++)
			{
				
			}
			pl[i][i] = pl[i][0];
		}
		if(c == 3)
		{
			cout << pl[n] << endl;
			continue;
		}
		if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21)
		{
			dp[0] = 1;
			for(int i=1; i<=n; i++)
			{
				dp[i] = pl[i]*pp[i]%M;
				for(int j=0; j<i; j++)
				{
					dp[i] = (dp[i]+dp[j]*pl[i-j-1]%M*pp[(j+2)*(i-j-1)]%M)%M;
				}
			}
			cout << dp[n] << endl;
		}
	}
	*/
}
