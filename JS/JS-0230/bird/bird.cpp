#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5005, mod = 1e9 + 7;
int n, p;
int a[N];

void work(){
    cin >> n >> p;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
    }
    
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t; cin >> c >> t;
    while(t --) work();
	return 0;
}
// g++ bird.cpp -o bird -O2 -std=c++14 -Wall; ./bird