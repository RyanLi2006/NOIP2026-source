#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 5005;
const int MOD = 1e9 + 7;
int Tid,T,n,p;
int a[MAXN];

inline void add_eq(int &x,int d){
    x += d;
    if (x >= MOD)x -= MOD;
}

int qpow(int a,int b){
    int ans = 1;
    while (b){
        if (b & 1)ans = (ll)ans * a % MOD;
        b >>= 1;
        a = (ll)a * a % MOD;
    }
    return ans;
}

namespace BF{
    void main(){
        vector<int> a(::a + 1,::a + n + 1);
        set<vector<int> > st;
        queue<vector<int> > q;
        st.insert(a);
        q.push(a);
        while (q.size()){
            vector<int> a = q.front();
            q.pop();
            for (int i = 1;i <= n;i ++){
                for (int l = 1;l <= i;l ++){
                    for (int r = i;r <= n;r ++){
                        vector<int> b = a;
                        for (int j = l - 1;j <= r - 1;j ++)b[j] = i;
                        if (st.count(b))continue;
                        st.insert(b);
                        q.push(b);
                    }
                }
            }
        }
        int ans = 0;
        for (auto it : st){
            int sum = 0;
            for (auto i : it)sum += i;
            add_eq(ans,qpow(p,sum));
        }
        printf("%d\n",ans);
    }
}

int main(){
    #ifndef kevin
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif
    scanf("%d%d",&Tid,&T);
    while (T --){
        scanf("%d%d",&n,&p);
        for (int i = 1;i <= n;i ++)scanf("%d",a + i);
        if (Tid <= 2){
            BF::main();
            continue;
        }
    }
    return 0;
}