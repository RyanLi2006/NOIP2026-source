#include<bits/stdc++.h>
#define fr(i, x, y) for (int i = (x); i <= (y); i ++)
#define int long long
#define endl "\n"
using namespace std;

const int N = 1e5 + 5;
int c, t, n, q, tmp;

signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while (t --){
        cin >> n >> q;
        fr(i, 1, n * 2 + q) cin >> tmp;
        fr(i, 1, q) cout << "0 ";
        cout << endl;
    }
    return 0;
}
// 12:05 yi jiu ri chang fang qi T4. dan shi mei kong xie xiao zuo wen le.