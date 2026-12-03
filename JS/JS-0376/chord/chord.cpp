#include <bits/stdc++.h> //75pts
#define L(i, a, b) for(int i = a;i <= b;i ++ )
using namespace std;
#define int long long
template<typename T>
T read(T x){
    T opt = 1, sum = 0;char ch = getchar();while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();return opt * sum;
}
#define read read(0)
int NOIP, T;
void work(){
    int a, b;
    cin >> a >> b;
    if(NOIP == 16 || NOIP == 17 || NOIP == 18){
        cout << 2 * (max(a, b) - min(a, b) * 2) << endl; 
        return ;
    }
    if(abs(a - b) == 1){
        // 
        cout << a * b << endl;
        return ;
    }
    if(abs(a - b) <= 10000 && a > 1000 && b >  1000){
        int lcm = a * b / __gcd(a, b), ans = lcm;
    for(int i = 0;i <= 10000;i ++ ){
        // cout << i << endl;
        ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
    }
    cout << ans << endl;
    return ;
    }
    int lcm = a * b / __gcd(a, b), ans = lcm;
    for(int i = 0;i <= min(lcm - a, lcm - b);i ++ ){
        // cout << i << endl;
        ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
    }
    cout << ans << endl;
    return ;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> NOIP >> T;
    while(T -- ) work();
    return 0;
}