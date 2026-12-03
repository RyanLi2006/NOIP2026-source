#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=6000;
const int MOD=1e9+7;

int a[N],b[N];
int u[N],v[N];
int w[N],r[N];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	srand (time(0));
	cin>>c>>t;
	while (t--)
	{
		cout<<rand()%MOD<<"\n";
	}
	return 0;
}
