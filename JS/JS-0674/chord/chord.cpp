#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a, long long b){

    return a / __gcd(a, b) * b;

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int t;
    cin >> t >> t;

    while(t--){

        long long a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);

        long long x = a - b;
        if(b == x || a == b || a % b == 0){
            cout << a << '\n';
        }else if(b < x){

            long long z = b;
            long long sq = sqrt(x);
            bool flag = false;
            if(b <= sq){
                for(;z <= sq; z++ ){
                    if(x % z == 0){
                        flag = true;
                        break;
                    }
                }
                if(!flag){
                    for(long long i = b - 1; i >= 1; i-- ){
                        if(x % i == 0){
                            z = x / i;
                            break;
                        }
                    }
                }
            }else{

                for(long long i = x / b; i >= 1; i-- ){
                    if(x % i == 0){
                        z = x / i;
                        break;
                    }
                }

            }
            cout << lcm(z, z +  x) << '\n';

        }else{

            long long y = (b - 1) / x + 1;
            cout << y * (y + 1) * x << '\n';

        }

    }

    return 0;
}
