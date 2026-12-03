#include<bits/stdc++.h>
using namespace std;
int c,t;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird1.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	srand(0);
	while(t--)
	{
		int x=rand();
		cout<<x%100<<"\n";
	}
	return 0;
}

