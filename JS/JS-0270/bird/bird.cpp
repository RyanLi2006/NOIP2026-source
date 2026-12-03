#include <iostream>
#include <fstream>
#include <climits>
#include <algorithm>
using namespace std;

ifstream fin("bird.in");
ofstream fout("bird.out");

#define cin fin
#define cout fout

constexpr int MAX_N = 5010;
typedef long long var;
constexpr var MOD = 1000000007;

var pow(var a, var b) {
    var ans = 1;
    while(b) {
        if(b & 1) ans *= a, ans %= MOD;
        a *= a;
        a %= MOD;
        b >>= 1;
    }
    return ans;
}

var a[MAX_N];

// freopen()
// freopen()
// freopen("bird.in", "r", stdout);
// freopen("bird3.out", "w", stdout);
// freopen()
// btw i use fstream.
// (

int main() {
    fin.sync_with_stdio(false);
    fout.sync_with_stdio(false);
    fin.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--) {
        int n, p;
        cin >> n >> p;
        for(int i=1;i<=n;i++) {
            cin >> a[i];
        }
        for(int i=1;i<=n;i++) {
            
        }
    }
}
// there's no time ..
// 12:36.
// I don't think 15 mins can get any points.