/*
@zhou_jh : you ren hui fa xian ma
*/
#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e6 + 10;

int gcd(int a, int b){
    return b ? gcd(b, a % b) : a;
}

int lcm(int a, int b){
    return a * b / gcd(a, b);
}

vector<int> v;

void init(int n){
    v.push_back(1), v.push_back(n);
    for(int i = 2 ; i * i <= n ; i ++){
        if(n % i == 0){
            int j = n / i;
            if(i == j) v.push_back(i);
            else v.push_back(i), v.push_back(j);
        }
    }
    sort(v.begin(), v.end());
}

signed main(){

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T;
    cin >> _ >> T;

    while(T --){
        int a, b;
        cin >> a >> b;

        if(a > b){
            swap(a, b);
        }

        if(a == 1){
            cout << b << '\n';
            continue;
        }
        
        int p = (b - a);
        
        if(p == 0){
            cout << a << '\n';
        }
        else if(a > p){
            int x = (a + p - 1) / p; 
            int y = x * p;
            int g = y - a;
            a += g, b += g;
            cout << lcm(a, b) << '\n';
        }
        else if(a == p){
            cout << b << '\n';
        }
        else{
            v.clear();
            init(p);

            int ans = lcm(a, b);
            for(int j : v){
                if(j >= a){
                    int g = j - a;
                    int x = a + g, y = b + g;
                    ans = min(ans, lcm(x, y));
                }
            }
            cout << ans << '\n';
        }

        // int ans = 0x3f3f3f3f3f3f3f3f;
        // for(int x = 0 ; x <= 1000000 ; x ++){
        //     ans = min(ans, lcm(a + x, b + x));
        // }
        // cout << ans << '\n';
    }


    // cerr << "Time : " << (double)clock() / CLOCKS_PER_SEC << '\n';
    return 0;
}