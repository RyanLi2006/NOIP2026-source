#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define endl '\n'
const int N = 114514;
int n,a,b;
bool ntp[N];
vector<int> prime;
int gcd2(int x,int y){
    if(x % y == 0) return y;
    return gcd2(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for(int i = 2;i <= 100000;i ++ ){
        if(!ntp[i]){
            prime.push_back(i);
            for(int j = 2;i * j <= 100000;j ++ ){
                ntp[i * j] = 1;
            }
        }
    }
    reverse(prime.begin(),prime.end());
    int c,t;
    cin >> c >> t;
    while(t--){
        // cout << t << endl;
        cin >> a >> b;
        if(a < b) swap(a,b);
        if(a % b == 0){
            cout << a << endl;
            continue;
        }
        if(a - b == 1){
            cout << a * b << endl;
            continue;
        }
        int sm4 = gcd2(a,b);
        a/=sm4;
        b/=sm4;
        // if(a - b == 1){
            // cout << a * b * sm4 << endl;
            // continue;
        // }
        int sm = 1;
        for(auto y : prime){
            if(y > a) continue;
            int tmp = y,cnt = 0;
            // cout << sm << endl;
            while(a % tmp == b % tmp){
                cnt++;
                int sm2 = sm * tmp;
                int sm3 = sm2 / y;
                // cout << (a + (sm2 - (a % sm2))) * (b + (sm2 - (b % sm2))) / sm2 << " " << (a + (sm3 - (a % sm3))) * (b + (sm3 - (b % sm3))) / sm3 << endl;
                if((a + (sm2 - (a % sm2))) * (b + (sm2 - (b % sm2))) / sm2 >= (a + (sm3 - (a % sm3))) * (b + (sm3 - (b % sm3))) / sm3){
                    break;
                }
                tmp *= y;
            }
            // cout << tmp << endl;
            tmp /= y;
            // if(cnt != 0)cout << y << ":"<< tmp << endl;
            sm*=tmp;
        }
        // cout << a % sm << "  "<< b % sm << endl;
        if(sm == 1){
            cout<< a * b / sm * sm4 << endl;
            continue;
        }
        a += (sm - (a % sm));
        b += (sm - (b % sm));
        // cout << a << " " << b << endl;
        cout<< a * b / sm * sm4 << endl;
    }
    return 0;
}