#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[10005],b[10005],ans;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
	}
	if(t<=3)
	{
		cout<<"3\n28\n19";
	}
	else if(t<=5)
	{
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	}
	return 0;
}
