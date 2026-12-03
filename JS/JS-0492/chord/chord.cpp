#include <iostream>

using namespace std;

int c, T;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    for(int t = 1; t <= T; ++ t){
        long a, b;
        cin >> a >> b;
        if(a == b){
            cout << a << endl;
            continue;
        }
        if(a > b){
            long long tmp = a;
            a = b;
            b = tmp;
        }
        long long dif = b - a;
        if(a <= dif){
            if(dif % a != 0){
                long long t = 1, find = dif;
                while(t * t <= dif){
                    if(dif % t == 0){
                        if(t > a){
                            find = t;
                            break;
                        }
                        if((dif / t) > a){
                            find = dif / t;
                        }
                    }
                    ++ t;
                }
                b += find - a;
            }
            cout << b << endl;
        }else{
            long long bshu = a / dif, find = a;
            if(a % dif != 0){
                find = dif * (bshu + 1);
            }
            b += find - a;
            a = find;
            long long ans = a * b / dif;
            cout << ans << endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
