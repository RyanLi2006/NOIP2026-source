#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long

const int MAXN = 5005;
const long long MOD = 1e9 + 7;

long long n,p;
long long sum,ans;
int a[MAXN];
unordered_set<ull> st;

inline int pow2(long long x,long long y){
    long long res = 1;
    while(y){
        if(y & 1) res = (res * x) % MOD;
        x = x * x % MOD;
        y >>= 1;
    }
    return res;
}

inline ull hash2(vector<int>& t){
    ull h1 = 0,h2 = 0;
    for(int c : t){
        h1 = (h1 * n + c) % MOD;
        h2 = (h2 * n + c) % 998244353;
    }
    ull h = (h1 * 123456ULL + h2 + (h1 << 6) * (h2 >> 2));
    return h;
}

inline long long sum2(vector<int>& t){
    long long s = 0;
    for(int c : t){
        s = (s + c) % MOD;
    }
    return pow2(p,s);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        st.clear();
        sum = 0;
        cin>>n>>p;
        vector<int> u(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            u.push_back(a[i]);
            sum += a[i];
        }
        ans = pow2(p,sum);

        int cnt = 0;
        st.insert(hash2(u));

        queue<vector<int> > q;
        q.push(u);
        while(!q.empty()){
            auto u = q.front();
            q.pop();
            for(int i=1;i<=n;i++){
                for(int j=i;j<=n;j++){
                    u[j] = i;
                    if(st.find(hash2(u)) != st.end()){
                        cnt++;
                        continue;
                    }
                    q.push(u);
                    st.insert(hash2(u));
                    ans += sum2(u);
                }
            }
            if(cnt >= n * n * n){
                break;
            }
        }

        cout<<ans<<"\n";
    }
    return 0;
}
