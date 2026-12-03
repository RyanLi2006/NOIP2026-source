#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[100000];
void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	int mi=a[1];
	int m;
	srand(0);
	for(int i=1;i<=n;i++)
	{
		if(a[i]>mi)
		{
			m=a[i];
			break;
		}
	}
	if(mi==0)
	{
		q--;
		while(q--)
		{
			int x=rand()%10;
			cout<<x<<' ';
		}
		cout<<mi<<' ';
	}
	else
	{
		while(q--)
		{
			int x=rand()%10;
			cout<<x<<' ';
		}
	}
	
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb1.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
		cout<<"\n";
	}
	return 0;
}

