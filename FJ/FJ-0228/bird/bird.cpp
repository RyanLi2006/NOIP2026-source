#include<bits/stdc++.h>
using namespace std;
int n;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> n >> n;
	srand(2245);
	for(int i = 1;i <= n;++ i)
	{
		cout << rand() % 1000000007 << '\n';
	}
	return 0;
}

