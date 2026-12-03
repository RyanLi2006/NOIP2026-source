#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[10];
const int yu=1e9+7;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1&&a[1]==1)
		{
			cout<<p<<endl;
		}
		else if(n==1&&a[1]==0)
		{
			cout<<(p+1)%yu<<endl;
		}
		else
		{
			cout<<(2*(p*p)%yu+p%yu+1)%yu;
		}
	}
	return 0;
}
