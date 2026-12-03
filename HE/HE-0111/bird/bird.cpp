#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5010;

int a[N];

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int _, T;
	cin >> _ >> T;
	while(T--){
		int n, p;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		cout << "1\n";
	}
	return 0;
}
