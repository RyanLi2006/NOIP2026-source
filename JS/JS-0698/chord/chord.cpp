#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a , long long b){
    return a / __gcd(a , b) * b;
}
int main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    long long a , b , m = 0x3f3f3f3f3f3f3f3f , k , q;
    cin >> k >> q;
    for(int j = 1 ; j <= q ; j ++){
        cin >> a >> b;
        if(a < b) swap(a , b);
        if(a == b) cout << a << endl;
        else if(a - b == 1) cout << a * b << endl;
        else{
            for(int i = 0 ; i <= a - b ; i ++){
                m = min(m , lcm(a + i , b + i));
            }
            cout << m << endl;
            m = 0x3f3f3f3f3f3f3f3f;
        }
    }
    return 0;
}
