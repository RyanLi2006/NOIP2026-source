#include<bits/stdc++.h>
using namespace std;
long long a, b, c, t;
long long ans;
int g = 1;

//int gcd(int x, int y){
 //   return gcd(x, x%)
//}
int p(int x, int y){//q = answer. q = 1, x > y
    int q = 1;
    if (x == y) return x;
    for(int i = x << 1; i >= 1; i--){
        if((x % i) == 0 && (y % i) == 0){
            q *= i;
            x /= i;
            y /= i;
        }
    }
    return q;
}

/*int acom(int x, int y){
    //x>y
    long long r;
    if ((x % y) == 0){
        r = x;
    }
    else{
        r = x * y / p(max(x, y), min(x, y));
    }
    return r;
}*/

int main(){

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cout.tie(0);cin.tie(0);

    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        if (abs(a - b) == 1){
            if(min(a, b) == 1 && max(a, b) == 2) ans = 2;
            else ans = a * b;
            cout<<ans<<endl;
            continue;
        }
        if (min(a, b) == 1){
            cout << max(a, b);
            continue;
        }
        /*else{
            for(int x = 0; x <= max(a, b); x++){
                long long n = min(a, b);
                long long m = max(a, b);
                if((max(a, b)+x) % (min(a, b)+x) == 0){
                    ans = min(ans, max(a, b)+x);
                }
                else{
                    cout<<(max(a, b)+x) % (min(a, b)+x)<<"|";
                    ans = (a+x) * (b+x);
                }
            }
        }*/
        cout<<ans<<endl;
    }

    return 0;


}
