#include <bits/stdc++.h>
using namespace std;
const int N=5005,MOD=1e9+7;
int c,t,n;
long long p;
int a[N];

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		int sum=0;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
			sum+=a[i];
		}
		
	}
	return 0;
}

