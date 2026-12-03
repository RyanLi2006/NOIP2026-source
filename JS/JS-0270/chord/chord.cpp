#include <iostream>
#include <fstream>
#include <climits>
#include <algorithm>
using namespace std;

// what, math?
// ah...

ifstream fin("chord.in");
ofstream fout("chord.out");

#define cin fin
#define cout fout

typedef long long var;

var solve(const var a, const var b) {
    var d = abs(a - b);
    const var dd = d;
    // for(var i=2;i*i<=d;i++) {
    //     bool flag = false;
    //     while (d % i == 0) {
    //         // i is a fector.
    //         d /= i;
    //         flag = true;
    //     }
    //     if(flag) {

    //     }
    // }
    // wait
    if(dd == 0) return a;
    var ans = LONG_LONG_MAX;
    for(var i=1; i*i <= dd; i++) {
        if(dd % i == 0) {
            const var ft1 = i;
            const var ft2 = dd / i;
            
            // for ft1:
            {
                var k = 
                    ft1 - b;

                if(k < 0) {
                    k += ft1 * 1000000000;
                    k %= ft1;
                }


                if(k >= 0) ans = min(
                    ans,
                    (a + k) * (b + k) / __gcd(a+k, b+k)
                );
            }
            // for ft2:
            if(ft1 != ft2) {
                var k = 
                    ft2 - b;
                
                if(k < 0) {
                    k += ft2 * 1000000000;
                    k %= ft2;
                }

                if(k >= 0) ans = min(
                    ans,
                    (a + k) * (b + k) / __gcd(a+k, b+k)
                );
            }
            // is that right?
            // oh no it's not right...
            // what if k < 0...
            // that's a little hard...

        }
    }
    // in fact there's another case!!!
    // (b + x) == k * (a - b) !!!

    return ans;
}

int main() {
    fin.sync_with_stdio(false);
    fout.sync_with_stdio(false);
    fin.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--) {
        var a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        
        cout << solve(a, b) << '\n';
    }
}
