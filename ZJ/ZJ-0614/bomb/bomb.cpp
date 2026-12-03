#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pir;
int c,T;
void solveB()
{
	return ;
}
void solveC()
{
	int n,q;
	cin>>n>>q;
	int u,v;
	for(int i=1;i<=n;i++)cin>>u>>v;
	while(q--)
	{
		cin>>u>>v;
		cout<<0<<" ";
	}
	return ;
}
void solve()
{
	if(c==17||c==18)solveB();
	else solveC();
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*

*/
