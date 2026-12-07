#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long gc(long long x,long long y){
    return y == 0 ? x : gc(y,x%y);
}
bool check(long long x){
    for (int i = 2;i <= sqrt(x);i++){
        if (x % i == 0)
            return false;
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    for (int i = 1;i <= t;i++){
        cin >> a >>b;
        ans = a/gc(a,b)*b;
        long long num = max(a,b);
        long long minn = min(a,b);
        if (a == b || abs(a-b) == 1){
            cout <<ans <<"\n";
            continue;
        }
        if (check(abs(a-b))){
            long long q = abs(a-b);
            ans = (minn / q + 1) * (minn / q + 2) * q;
            cout << ans << "\n";
            continue;
        }

        for (long long j = 1;;j++){
            long long c = a+j,d = b+j;
            long long qq = c/gc(c,d)*d;
            ans = min(ans,qq);
            if (num + j > ans || minn + j > num){
                break;
            }
        }
        cout << ans <<"\n";
    }
    return 0;
}
