#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+10;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		ll u,v;
		for(int i=1;i<=n;i++)
		{
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u); 
		}
		
	}
	return 0;
}

