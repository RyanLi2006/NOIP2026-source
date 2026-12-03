#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b, recall, cnt1, cnt2;
bool iprime;
inline int gcd(int a, int b){
    while(b){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
inline int read(){
    int x = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){ if(ch == '-') f = -1; ch = getchar();}
    while(ch >= '0' && ch <= '9'){x = (x << 3) + (x << 1) + (ch ^ 48); ch = getchar();}
    return x * f;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    c = read(); T = read();
    while(T--){
        a = read(); b = read(); iprime = true;
        if(a < b) swap(a, b);
        if(abs(a - b) == 1){        //差为1，一定互质
            cout << a * b << '\n'; continue;

        }else if(a == b){
            cout << a << '\n'; continue;

        }else if(a == 1){
            cout << b << '\n'; continue;

        }else if(b == 1){
            cout << a << '\n'; continue;

        }else{
            int delta = a - b;
            for(int i = 2; i * i <= delta; i++){        //判断质数
                if(delta % i == 0){
                    iprime = false;
                    break;
                }
            }
            if(iprime){
//                cout << "cnt1 = " <<  cnt1 <<" cnt2 = " << cnt2 <<' ';
                cout << 2 * a - 2 * b << '\n';
                continue;
            }
            if(b < delta){  //尝试将b变为delta的因数，最大为delta
                for(int i = b; i <= delta; i++){
                    if(delta % i == 0){
                        recall = i;
                        break;
                    }
                }

            }else{      //尝试将b变为delta的倍数
                int cnt = (b + delta - 1) / delta;
                recall = cnt * delta;
            }
            //cout << "cnt1 = " <<  cnt1 <<" cnt2 = " << cnt2 <<' ';
            a = a + recall - b;
            cnt1 = a * recall; cnt2 = gcd(a, recall);
            cout << cnt1 / cnt2 << '\n';
        }

    }

    return 0;
}





