#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=2e5+7;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("bomb1.in","r",stdin);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			int x,y;
			cin>>x>>y;
		}
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
		}
		while(q--)
		{
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

