#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,_;
bool check_prime(int x){
    if(x < 2) return 0;
    if(x == 2) return 1;
    for(int i = 2; i*i <= x; i++){
        if(x%i == 0){
            //cout << i << endl;
            return 0;
        }
    }

    return 1;
}

inline int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b,a%b);
}

inline int lcm(int a, int b){
    int tp = gcd(a,b);
    return (a/tp)*(b/tp) *tp;
}



//阿巴阿巴
//俄罗斯方块真好玩

//《过秦论》怎么这么难背
signed main(){
    freopen("chord1.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    //cout << lcm(1000000000,1999999937);
    cin >> c >> _;
    int a,b;
    while(_--){
        cin >> a >> b;
        if(a == b){
            cout<<a << endl;
            continue;
        }
        if(abs(a-b) == 1){
            cout << (a*b) << endl;
            continue;
        }
        if(a == 1 || b == 1){
            cout << a*b << endl;
            continue;
        }

        if(check_prime(abs(a-b))){
            int p = abs(a-b);
            if(2*p > max(a,b)){
                cout << 2*p << endl;
                continue;
            }
            int ans0 = 1e18;
            for(int x = 1; x <= p; x++){
                int tmp0 = lcm((a+x),(b+x));
                //cout  << x << " " << tmp << endl;
                ans0 = min(ans0,tmp0);
            }
            cout << ans0 << endl;
            continue;
        }


        int g = gcd(a,b);
        a/=g,b/=g;
        int ans = 1e18;
        for(int x = 1; x <= max(a,b); x++){

            int tmp = lcm((a+x),(b+x));
            //cout  << x << " " << tmp << endl;
            ans = min(ans,tmp);
        }
        cout << ans*g << endl;
    }
    return 0;
}
