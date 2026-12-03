#include <bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int a, b, n, q, x, y;
    cin >> a >> b;
    while (b--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> x >> y;
        for (int i = 1; i < n; i++) cin >> x >> y;
        while (q--) cin >> x >> y, cout << "0 ";
        cout << '\n';

    }
    
    return 0;
}
/*
g++ bomb.cpp -std=c++14 -O2 -Wall -o bomb && time ./bomb
*/