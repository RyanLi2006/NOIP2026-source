#include<iostream>
#include<algorithm>
using std::cin;
using std::cout;
using std::swap;
using std::min;

//hope 90pts

int gcd(int a, int b){
    if(b==0) return a;
    return gcd(b, a%b);
}

void solve(int c){
    int a, b;
    cin >> a >> b;
    if(a>b) swap(a, b);
    if(a==b){
        cout << a << '\n';
        return;
    }
    if(a==1){
        cout << b << '\n';
        return;
    }
    if(c<=9){//a,b<=10 ; a,b<=1000 O(nt) is ok
        long long ans = (long long)a*b/gcd(a, b);
        for(int x=1;b+x<=ans;++x){
            ans = min(ans, (long long)(a+x)*(b+x)/gcd(a+x, b+x));
        }
        cout << ans << '\n';
        return;
    }
    if(c>=10&&c<=12){
        cout << (long long)a*b/gcd(a, b) << '\n';
        return;
    }
    int d = b-a;
    int u = (a/d)*d + (int)((bool)(a%d))*d;//upper
    long long ans = (long long)a*b/gcd(a, b);
    if(c>=16&&c<=18){
            int x = u-a;
        ans = min(ans, (long long)(a+x)*(b+x)/gcd(a+x, b+x));
        cout << ans << '\n';
        return;
    }
    for(int x=1;a+x<=u;++x){//O(d)
        ans = min(ans, (long long)(a+x)*(b+x)/gcd(a+x, b+x));
    }
    cout << ans << '\n';
}

signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        solve(c);
    }
    return 0;
}
