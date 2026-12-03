#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr ll MOD = 1000000007;
constexpr ll N = 5005;

#define int ll

ll a[N], b[N];

// 只考虑B性质

ll n, p;

unordered_map<int, int> mp;
unordered_set<int> ids;

int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

void print(){
    for(int i=1;i<=n;++i) cout<<b[i]<<' ';
    cout<<endl;
}

void dfs(int p, int min_req, int prev_max, int non_0_from, int non_0_req_to, int sum_, int identity){
    if(p>n){
        if(ids.find(identity)==ids.end()){
            print();
            ids.insert(identity);
            mp[sum_]++;
        }
        return;
    }

    for(int i=min_req; i<=n; ++i){
        b[p]=i;
        if(i > p){
            // (p, n] 有 mj > p
            // (p, i] 均不能为0

            dfs(p+1, p+1, max(prev_max, i), non_0_from, max(non_0_req_to, i), sum_+i, identity*17+i);
        }else if(i < p){
            // [1, p) 有 mj < p
            // [i, p) 均不能为0

            if(identity == 3*17+2 && i==2){
                printf("DEBUG %d %d %d %d %d %d\n",min_req, prev_max, non_0_from, non_0_req_to, sum_, identity);
            }

            if(!(prev_max < p && non_0_from <= i)) continue;
            dfs(p+1, min_req, max(prev_max, i), non_0_from, non_0_req_to, sum_+i, identity*17+i);
        }else{
            // 填自身
            // 没有要求

            dfs(p+1, min_req, max(prev_max, p), non_0_from, non_0_req_to, sum_+i, identity*17+i);
        }
    }

    // 特判：0

    b[p]=a[p];
    if(non_0_req_to < p){
        dfs(p+1, min_req, prev_max, p+1, non_0_req_to, sum_+a[p], identity*17+a[p]);
    }
}

signed main(){
    n=3;
    p=1;
    a[1]=2;
    a[2]=1;
    a[3]=0;

    dfs(1, 1, 0, 0, 0, 0, 0);
    int ans = 0;
    cout<<endl;
    for(const auto& pa: mp){
        cout<<pa.first<<' '<<pa.second<<endl;
        ans=(ans+pa.second*qpow(p, pa.first))%MOD;
    }
    cout<<ans;
    return 0;
}
