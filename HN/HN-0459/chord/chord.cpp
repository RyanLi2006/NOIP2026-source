#include<bits/stdc++.h>
using namespace std;

#define int long long

inline int read(){
    int x=0;char s=getchar(),ss=' ';
    while(!isdigit(s)) ss=s,s=getchar();
    while(isdigit(s)) x=(x<<3)+(x<<1)+s-'0',s=getchar();
    return (ss=='-'?-x:x);
}

int lcm(int a, int b){
    return a * b / __gcd(a, b);
}

void che(int a, int b, int x, int &ans){
    int dz = (b + x - 1) / x;
    int zj = dz * x - b;
    // cout << "che : " << dz << ' ' << x << '\n';
    // cout << "zj : " << dz * x <<  ' ' << dz * x - b << '\n';

    if((a + zj) % x == 0){
        int lm = lcm(a + zj, b + zj);

        // cout << "ans : " << dz * x << ' ' << zj << ' ' << lm << '\n';

        if(lm < ans){
            ans = lm;
        }
    }
}

void solve(){
    int a = read(), b = read();

    if(a == b){
        cout << b << '\n';
        return;
    }

    if(a > b){
        swap(a, b);
    }

    int ans = 1e18;

    int cz = b - a;
    int sq = sqrt(cz);

    for(int i=1;i<=sq;i++){
        if(cz % i == 0){

            che(a, b, i, ans);
            che(a, b, cz / i, ans);
        }
    }

    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int C = read(), T = read();

    while(T--){
        solve();
    }


    return 0;
}