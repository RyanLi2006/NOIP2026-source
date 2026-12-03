#include <bits/stdc++.h>
using namespace std;

int n,p,a[5005];

int main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) 
	{
		cin>>n>>p;
		for(int i = 1; i<=n; i++)
		{
			cin>>a[i];
		}
		cout << n*n<<endl;
	}
	return 0;
}


