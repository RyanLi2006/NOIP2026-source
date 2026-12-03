#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long

int c, T;
int a, b;

void work(int x, int y){
    int minn = x * y;
    int ans = 0;
    for(int i = 0; i <= 1e6; i ++){
        int p = x + i, q = y + i;
        int tmp = p * q / __gcd(p, q) ;
        if(tmp < minn){
            minn = tmp;
            ans = i;
        }
    }
    for(int i = min(a, b), j = 0; i >= 0 && j <= 1e6; i --, j ++){
        int p = x + i, q = y + i;
        int tmp = p * q / __gcd(p, q) ;
        if(tmp < minn){
            minn = tmp;
            ans = i;
        }
    }
    cout << minn << endl;
}

bool check(int x){
    if(x == 0 || x == 1) return false;
    if(x == 2) return true;
    for(int i = 2; i <= sqrt(x); i ++){
        if(x % i == 0) return false;
    }
    return true;
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> T;
    while(T --){
        cin >> a >> b;
        if(a == b){
            cout << a << endl;
            continue;
        }
        if(a > b) swap(a, b);
        if(b - a == 1){
            cout << a * b << endl;
            continue;
        }
        if(b <= 1000){
            work(a, b);
            continue;
        }
        if(b >= 2 * a){
            int ans = b - a;
            int cha = b - a;
            for(int i = cha / a + 1; i >= 1; i --){
                if(cha % i != 0) continue;
                if(cha % i == 0 && cha / i - a >= 0){
                    ans += cha / i;
                    break;
                }
            }
            cout << ans << '\n';
            continue;
        }
        work(a, b);

        // int cha = b - a;
        // if(check(cha)){
        //     int ans = cha;
        //     int x = 0;
        //     if(cha > a){
        //         x = cha - a;
        //     }

        //     continue;
        // }
        // for(int i = 1; ; i ++){
        //     int ans = i * cha;

        // }
    }


    return 0;
}
/*

g++ a.cpp -o a -O2 -std=c++14 -Wall -Wextra; ./a

ulimit -s xxx * 1024

shuang zhi zhen
bing cha ji
dan diao zhan
hua dong chuang kou
kuai su mi

nya.

*/