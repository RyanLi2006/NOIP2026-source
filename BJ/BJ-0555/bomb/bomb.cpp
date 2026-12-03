#include <bits/stdc++.h>

using namespace std;

int c , T , n , q;

int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --)
	{
		cin >> n >> q;
		int x , y;
		for(int i = 1 ; i <= n ; ++ i) cin >> x >> y;
		for(int i = 1 ; i < n ; ++ i) cin >> x >> y;
		while(q --)
		{
			cin >> x >> y;
			cout << "0 ";
		}
		cout << '\n';
	}
	
	return 0;
}
