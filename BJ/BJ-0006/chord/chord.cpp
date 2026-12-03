#include<bits/stdc++.h>
using namespace std;
long long ans;
inline int gcd(int a,int b){
    if(b == 0){
        return a;
    }
    return gcd(b,a % b);
}
int a,b,iszs[100005],cntz,zs[100005],cnt,tmpp[100005],cntt[100005];
long long tmp2;
inline void dfs(int x){
    if(x > cnt){
 //       cout << tmp2 << '\n';
        long long a2 = (a - 1) / tmp2 + 1;
        a2 *= tmp2;
//        cout << a2 << "  " << gcd(a2,b - a) << '\n';
        ans = min(ans,1ll * a2 * (b + a2 - a) / gcd(a2,b - a));
        return;
    }
    for(int i = 0;i <= cntt[x];i++){
        dfs(x + 1);
        tmp2 *= tmpp[x];
    }
    for(int i = 0;i <= cntt[x];i++){
        tmp2 /= tmpp[x];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    for(int i = 2;i <= 100000;i++){
        iszs[i] = 1;
    }
    for(int i = 2;i <= 100000;i++){
        if(iszs[i]){
            zs[++cntz] = i;
            if(i * 1ll * i <= 100000){
                for(int j = i * i;j <= 100000;j += i){
                    iszs[j] = 0;
                }
            }
        }
    }
    int t;
    cin >> t;
    cin >> t;
    while(t--){
 //       cout << t;
        cin >> a >> b;
     //   cout << a << "   " << b << '\n';
        if(a > b){
            swap(a,b);
        }
        ans = 1ll * a * b / gcd(a,b);
        int tmp = b - a;
        tmp2 = 1;
        cnt = 0;
        for(int i = 1;i <= cntz;i++){
            if(tmp && tmp % zs[i] == 0){
                tmpp[++cnt] = zs[i];
                cntt[cnt] = 0;
                while(tmp % zs[i] == 0){
                    cntt[cnt]++;
                    tmp /= zs[i];
                }
            }
        }
        if(tmp > 1){
            tmpp[++cnt] = tmp;
            cntt[cnt] = 1;
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
