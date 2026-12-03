#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define vt vector
#define int long long
#define PII pair<int, int>
#define FL(i, a, b) for(int i = (a), i##end = (b); i <= i##end; ++i)
#define FR(i, a, b) for(int i = (a), i##end = (b); i >= i##end; --i)
int a, b;
int lcm(int i){return i * (b + i - a) / __gcd(i, b + i - a);}
void ___(){
    cin >> a >> b;
    if(a > b)swap(a, b);
    if(b % a == 0)return cout << b << endl, void();
    int z = b - a, mi = lcm(a);
    for(int i = 1; i * i <= z; ++i)if(z % i == 0){
        if(i >= a)mi = min(mi, lcm(i));
        if(z / i >= a)mi = min(mi, lcm(z / i));
    }
    mi = min(mi, lcm((a + z - 1) / z * z));
    cout << mi << endl;
    // if(a * 2 > b)
    // int z = b / a;
    // FR(i, z, 2)if((b - a * i) % (i - 1) == 0)return cout << (b - a * i) / (i - 1) + b << endl, void();
    // return cout << a * b / __gcd(a, b) << endl, void();
}
int32_t main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    freopen("chord.out", "w", stdout);
    int t, c;
    cin >> c >> t;
    while(t--)___();
}