#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6000;
const int mod = 1e9+7;
const int base = 131;
int read(){
    int x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*f;
}
int t;
int c;
int n,p;
int k;
int a[N];
int ans;
int sum;
map<int,bool> mp;
int qpow(int a,int p){
    int res = 1;
    while(p > 0){
        if(p % 2 == 1){
            res = (res * a) % mod;
        }
        a = (a*a)%mod;
        p /= 2;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        mp.clear();
        n = read();
        p = read();
        ans = 0;
        bool flag = false;
        for(int i = 1;i<=n;i++){
            a[i] = read();
            if(a[i] == 0){
                flag = true;
            }
            sum += a[i];
        }
        if(flag == true){
            ans += qpow(p,sum);
            for(int i = 1;i<=n;i++){
                k = (k*base + a[i] + 1) % mod;
            }
            mp[k] = true;
        }
        
        for(int l = 1;l<=n;l++){
            for(int r = l;r<=n;r++){
                for(int x = l;x<=r;x++){
                    k = 0;
                    sum = 0;
                    for(int i = l;i<=r;i++){
                        a[i] = x;
                    }
                    for(int i = 1;i<=n;i++){
                        k = (k*base + a[i] + 1) % mod;
                    }
                    if(mp[k] != true){
                        mp[k] = true;
                        for(int i = 1;i<=n;i++){
                            sum += a[i];
                        }
                        ans += qpow(p,sum);
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}