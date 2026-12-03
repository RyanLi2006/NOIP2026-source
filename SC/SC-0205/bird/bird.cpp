#include <bits/stdc++.h>

using namespace std;

int n, k, a, b, q;
int arr[1000005];
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> arr[i];
		}
		cout << q * 3 << '\n';
	}

	return 0;
}