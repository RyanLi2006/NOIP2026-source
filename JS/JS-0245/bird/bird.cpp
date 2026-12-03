#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;
typedef unsigned long long ull;
typedef double db;
const int N = 5e5+5;
const int mod = 1e9+7;
#define file "bird"

ll re();

ll n,q;
ll arr[N];

void read(){
    n = re(),q = re();
    for(int i = 1;i <= n;i++){
        arr[i] = re();
    }
}

ll qpow(ll a,ll n){
    ll res = 1;
    while(n){
        if(n & 1)res = (res * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return res;
}

void sol(){

}

set<vector<int> > st;
queue<vector<int > > que; 

void force(){
    st.clear();
    
    vector<int> start;
    vector<int> newvt;
    start.push_back(0);
    for(int i = 1;i <= n;i++){
        start.push_back(arr[i]);
    }
    st.insert(start);
    que.push(start);
    while(que.size()){
        auto vt = que.front();
        que.pop();
        
        for(int l = 1;l <= n;l++){
            for(int r = l;r <= n;r++){
                for(int x = l;x <= r;x++){
                    newvt.clear();
                    newvt.push_back(0);
                    for(int p = 1;p <= n;p++){
                        if(l <= p && p <= r){
                            newvt.push_back(x);
                        }else{
                            newvt.push_back(vt[p]);
                        }
                    }
                    if(st.find(newvt) == st.end()){
                        st.insert(newvt);
                        que.push(newvt);
                    }
                }
            }
        }
    }
    ll ans = 0;
    for(auto vt : st){
        ll sum = 0;
        for(auto v : vt){
            sum += v;
        }
        ans += qpow(q,sum);
        ans %= mod;
    }
    printf("%lld\n",ans);
}



void judge(){
    read();
    force();
}

int main(){
    freopen(file".in","r",stdin);
    freopen(file".out","w",stdout);
    re();
    ll t = re();
    while(t--){
        judge();
    }
    return 0;
}

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-')t = -t;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + ch - 48;
        ch = getchar();
    }
    return x * t;
}