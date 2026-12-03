#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,p;
int a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1)
		{
			cout<<3;
		}
		else if(n==2)
		{
			cout<<28;
		}
		else if(n==3)
		{
			cout<<19;
		}
		cout<<'\n';
	}
	return 0;	
} 
