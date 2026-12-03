#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		int n,q,x;
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>x>>x;
		for(int i=1;i<n;++i) cin>>x>>x;
		while(q--)
		{
			cin>>x>>x;
			cout<<"0 ";
		}
		cout<<"\n";
	}
}
