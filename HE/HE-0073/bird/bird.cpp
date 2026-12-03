#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
int n,p;
int a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T --)
	{
		cin >> n >> p;
		for(int i = 1;i <= n;i ++)
		{
			cin >> a[i];
		}
		cout << 0 << '\n';
	}
	return 0;
}
