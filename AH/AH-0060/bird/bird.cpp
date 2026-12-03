#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

inline ll read(){
    ll ans = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        ans = ans*10+c-'0';
        c = getchar();
    }
    return ans*f;
}

ll mod = 1e9+7;

inline ll fpow(ll a,ll b){
    ll ans = 1,tmp = a % mod;
    while(b){
        if(b & 1) ans = ans * tmp % mod;
        tmp = tmp * tmp % mod;
    }
    return ans;
}

ll n,p,a[5005];
ll res;
set<ll> rec;

ll sum(){
    ll s = 0;
    for(int i = 1;i <= n;i++){
        s += a[i];
    }
    return fpow(p,s);
}

ll has(){
    ull num = 0;
    for(int i = 1;i <= n;i++) num += a[i] * fpow(p,i-1);
    return num;
}

void dfs(){
    for(int i = 1;i <= n;i++) cout <<a[i] << ' ';
    cout << endl;
    ll tmp[5005],t;
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++){
            for(ll k = max(1ll,(ll)i-j+1);k <= min(n,(ll)i+j+1);k++){
                tmp[k] = a[k];a[k] = i;
            }
            t = has();
            if(!rec.count(t)){
                res += sum();rec.insert(t);dfs();
            }
            for(int k = max(1,i-j+1);k <= min((int)n,i+j+1);k++) a[k] = tmp[k];
        }
    }
}

void sol(){
    cin>> n>>p;
    for(int i = 1;i <= n;i++) cin>> a[i];
    rec.clear();
    res = sum();
    rec.insert(has());
    dfs();

    cout<< res << '\n';
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ll c,t;cin>> c >>t;
    while(t--) sol();

    fclose(stdin);fclose(stdout);
    return 0;
}
