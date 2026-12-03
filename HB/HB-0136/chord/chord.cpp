#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define fo(i, a, b) for (int i=(a); i <= (b); i++)
#define pii pair<int,int>
#define enter putchar('\n')
#define pb push_back
#define rd read()
#define itn int
const int N = 2e5+7, M = 2e5+7, INF = 0x3f3f3f3f;
const ll llINF = 0x3f3f3f3f3f3f3f3f;
int read() {
    int x=0, f=1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f=-1; ch = getchar();}
    while (ch >= '0'&& ch <='9') {x=x*10+ch-'0'; ch = getchar();}
    return x*f;
}
/*

ls
cd
g++ chord.cpp -o chord -std=c++14 -O2 -Wall
time ./chord

*/
int c;
int a, b;
void Input() {
    a = rd, b = rd;
}

void Output() {

}

void solve() {
    Input();
    if (a < b) swap(a, b);
    // a > b
    int y = a-b;
    // printf("y: %lld, a: %lld, b:%lld\n", y, a, b);
    if (a % b == 0) { printf("%lld\n", a); return; }
    if (y == 1) { printf("%lld\n", a*b); return ; }
    // enter;
    int ans1 = llINF, ans2 = llINF;
    int x = (a/y+1)*y-a;
    int p = (a+x)/y;
    int q = (b+x)/y;
    // printf("x: %lld\n", x);
    if (p == 2 && q == 1) {
        // printf("%lld\n", x+a);
        ans1 = x+a;
    } else {
        // printf("%lld %lld %lld\n", a*b, (a+x)*q, (b+x)*p);
        // printf("text1!!!!!: p:%lld q:%lld\n", p, q);
        ans1 = min((a+x)*q, a/(__gcd(a,b))*b);
    }
    int x2 = 0;
    if (b < y) {
        for (int i = 1; i * i <= y; i++) {
            if (y % i == 0) {
                int p = y/i;
                if (p-b >= 0) x2 = p-b;
                else break;
            }
        }
        ans2 = x2+a;
    }
    // printf("x1: %lld, x2: %lld\n", x, x2);
    // printf("ans1: %lld, ans2: %lld\n", ans1, ans2);
    printf("%lld\n", min(ans1, ans2));
    Output();
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = rd;int t=rd;
    while(t--)solve();
    return 0;
}