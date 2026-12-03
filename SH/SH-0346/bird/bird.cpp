#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int INF = 0x3FFFFFFF;
const int N = 1e5 + 10;
const int MOD = 1e9 + 7;

int n, p;
int a[N];

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	
	int c, t;
	cin >> c >> t;
	
	srand(time(0));
	
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; ++i)
		{
			cin >> a[i]; // i (¿´µ½)-> a[i] 
		}
		cout << rand() % INF << endl;
	}
	
	
	return 0;
}
 
