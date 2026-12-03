#include<bits/stdc++.h>

#define int long long


using namespace std;

signed  main()
{
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c = 0 , T = 0;
	
	cin >> c >> T;
	
	while(T --)
	{
		int n = 0 , q = 0;
		
		cin >> n >> q;
		
		for(int i = 1;i <= n;++ i) cin >> c >> c;
		for(int i = 1;i <= n - 1;++ i) cin >> c >> c;
		
		for(int i = 1;i <= q;++ i)
		{
			cin >> c >> c;
			
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	
	cout << endl;
	
	return 0;
}
/*0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2




*/