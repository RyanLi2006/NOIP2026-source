#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+1;

int main(){
		freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c , t;
	cin >> c >> t;

	for(int i = 1; i <= t; i++){
		int n , p;
		cin >> n >> p;
		int a[N] = {};
		for(int i = 1; i <= n; i++)
		cin >> a[i];
		long long sum = 0;
		for(int i = 0; i < n; i++)
			sum += pow(p,i);
			cout << sum << endl;
	}
	return 0;
}
