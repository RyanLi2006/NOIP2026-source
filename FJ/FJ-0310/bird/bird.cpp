#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p;
long long a[5000];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(long long i=1;i<=n;i++) cin>>a[i];
		cout<<(pow(n+1,n)/2+1)<<'\n';
	}
	return 0;
}
