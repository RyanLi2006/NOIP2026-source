# include <bits/stdc++.h>
using namespace std;
# define int long long

int gcd(int a,int b){
    if (b == 0) return a;
    return gcd(b, a % b);
}

int lcm(int a,int b){
    return a * b / gcd(a, b);
}

bool isprime(int x){
    for (int i=2;i*i<=x;i++){
        if (x % i == 0) return false;
    }
    return true;
}

int Main(int a, int b){
    if (a - b == 1){
        return a * b;
    }
    if (a == b){
        return a;
    }
    if (isprime(a - b)){
        int p = a - b;
        if (p > b){
            return 2 * p;
        }
    }
    int res = lcm(a, b);
    for (int i=1;i<=a-b;i++){
        if (a + i > res) break;
        int lc = lcm(a+i, b+i);
        if (lc < res){
            res = lc;
        }
    }
    return res;

}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t, c;
    cin >> c >> t;
    while (t--){
        int a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        cout << Main(a, b) << endl;
    }
    return 0;
}
