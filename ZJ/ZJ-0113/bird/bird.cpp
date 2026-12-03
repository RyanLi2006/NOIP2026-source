#include <bits/stdc++.h>
using namespace std;

namespace {

using ull=uint64_t;
constexpr unsigned P=1e9+7;

struct mint {
    unsigned a;
    mint(unsigned a=0):a(a){}
    mint& operator+=(const mint& x) { a+=x.a; if(a>=P) a-=P; return *this; }
    mint& operator-=(const mint& x) { a+=P-x.a; if(a>=P) a-=P; return *this; }
    mint& operator*=(const mint& x) { a=(ull)a*x.a%P; return *this; }
    friend mint operator+(mint x,const mint& y) { return x+=y; }
    friend mint operator-(mint x,const mint& y) { return x-=y; }
    friend mint operator*(mint x,const mint& y) { return x*=y; }
    friend istream& operator>>(istream& is,mint& x) { return is>>x.a; }
    friend ostream& operator<<(ostream& os,const mint& x) { return os<<x.a; }
};

}

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 是我很弱的计数，感觉是 O(Tn^2) 的 DP，但没有任何思路
    // 好像只会写 O(n^n)
    // 不要告诉我这是数学

    // 10:30
    // 先看 T4 吧

    // 10:32 
    // T4 太难了，回来了
    // 怎么只有 8pts?

    // 1h 都刻画不出来，这题真输了

    // 好像只要满足对于任意 x,y，满足 [x,y] 中没有出现 y 在 x 前即可
    // 这个好像也不能计数

    int C,T;
    cin>>C>>T;
    while(T--) {
        int n;
        mint p;
        cin>>n>>p;
        vector<mint> pw(n*n+1);
        pw[0]=1;
        for(int i=1;i<=n*n;++i) pw[i]=pw[i-1]*p;

        vector<int> a(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];

        set<vector<int>> vis;
        queue<vector<int>> q;
        vis.emplace(a);
        q.emplace(move(a));

        while(!q.empty()) {
            auto u=move(q.front());
            q.pop();
            vector<int> v;
            for(int x=1;x<=n;++x)
                for(int l=1;l<=x;++l)
                    for(int r=x;r<=n;++r) {
                        v=u;
                        for(int i=l;i<=r;++i) v[i]=x;
                        if(vis.emplace(v).second)
                            q.emplace(move(v));
                    }
        }
        mint res=0;
        for(auto& it:vis) {
            int s=0;
            for(int i=1;i<=n;++i) s+=it[i];
            res+=pw[s];
        }
        cout<<res<<'\n';
    }
}