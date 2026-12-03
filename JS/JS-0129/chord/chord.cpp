#include <bits/stdc++.h>
#define int long long
#define gc getchar
#define rep(j, a, b) for(int j=a; j<=b; j++)
const int N = 1e6 + 10;

using namespace std;
namespace Sol{

int rd(){
    char c = gc(); int re = 0;
    while(c < '0' || c > '9') c = gc();
    while(c >= '0' && c <= '9') re = re*10 + c-'0', c = gc();
    return re;
}

void main(){
    #ifdef LOCAL
    freopen("chord6.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    #else
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    #endif
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int C = rd(), T = rd();
    for(int a, b, c, re, A, B; T; T--){
        a = rd(), b = rd();
        if(a > b) swap(a, b);
        if(b % a == 0){cout << b << '\n'; continue;}
        c = b - a, re = a*b;
        for(int i=1, j; i*i<=c; i++){
            if(c % i == 0){
                j = i, A = a/j*j, B = b/j*j;
                if(a > A) A += j; if(b > B) B += j;
                re = min(re, A*B/j);
                j = c/j; if(i == j) continue;
                A = a/j*j, B = b/j*j;
                if(a > A) A += j; if(b > B) B += j;
                re = min(re, A*B/j);
            }
        }
        cout << re << '\n';
    }
}

}signed main(){Sol::main();}