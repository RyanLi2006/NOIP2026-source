#include<bits/stdc++.h>
//Things will always be better, just let time plays
using namespace std;
#define HACKILLER_FAST ios::sync_with_stdio(false),cin.tie(0)
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define vc vector
#define pb push_back
#define ls x<<1
#define rs x<<1|1
constexpr int mod = 1e9+7;
constexpr ull base = 528194511;
int id,T,n,q,p[25000050],a[5050],plan[5050],vis[5050],ans;
unordered_map<ull,bool> mem;

inline ull HASH(int b[]){
    ull res = 0;
    for(int i = 1;i <= n;++i) res = res*base+b[i];
    return res;
}
inline bool ok(){
    for(int i = 1;i <= n;++i){
        if(a[i] != 0 && plan[i] == 0) return false;
    }
    for(int i = 1;i <= n;++i) vis[i] = 0;
    while(1){
        int l = 0,r = 0,val = 0;
        for(int i = 1;i <= n;++i){
            if(!vis[i]){
                l = r = i;
                val = plan[i];
                break;
            }
        }
        if(l == 0) break;
        bool flag = false;
        l = 1;
        int st = r+1;
        for(int i = st;i <= n;++i){
            if(vis[i] || plan[i] == val){
                r = i;
                continue;
            }
            else{
                if(l <= val && val <= r){
                    for(int j = l;j <= r;++j){
                        if(!vis[j]) flag = true;
                        vis[j] = 1;
                    }
                }
                l = r = i,val = plan[i];
            }
        }
        //cerr<<l<<' '<<r<<' '<<plan[l]<<'\n';
        if(l <= val && val <= r){
            for(int j = l;j <= r;++j){
                if(!vis[j]) flag = true;
                vis[j] = 1;
            }
        }
        if(flag == false) break;
    }
    for(int i = 1;i <= n;++i){
        if(!vis[i] && plan[i] != a[i]) return false;
    }
    return true;
}
inline void dfs(int step){
    if(step > n){
        if(ok()){
            //for(int i = 1;i <= n;++i) cerr<<plan[i]<<' ';
            //cerr<<'\n';
            int sum = 0;
            for(int i = 1;i <= n;++i) sum+=plan[i];
            ans = (ans+p[sum])%mod;
            //cerr<<sum<<' '<<p[sum]<<'\n';
        }
        return ;
    }
    for(int i = 0;i <= n;++i){
        plan[step] = i;
        dfs(step+1);
    }
}
inline int randint(int ql,int qr){
    int x = rand();
    return x%(qr-ql+1)+ql;
}
inline void solve(ull x,int b[]){
    if(mem[x]) return ;
    mem[x] = 1;
    int val = 0;
    for(int i = 1;i <= n;++i) val+=b[i];
    ans = (ans+p[val])%mod;
    int tmp[n+5];
    for(int i = 1;i <= n;++i) tmp[i] = b[i];
    for(int i = 1;i <= n;++i){
        for(int l = 1;l <= i;++l){
            for(int r = i;r <= n;++r){
                for(int k = l;k <= r;++k) tmp[k] = i;
                solve(HASH(tmp),tmp);
                for(int k = l;k <= r;++k) tmp[k] = b[k];
            }
        }
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    HACKILLER_FAST;
    srand(time(0)^(unsigned long long) new char);
    cin>>id>>T;
    while(T--){
        mem.clear();
        cin>>n>>q;
        p[0] = 1;
        for(int i = 1;i <= n*n;++i) p[i] = p[i-1]*q%mod;
        for(int i = 1;i <= n;++i) cin>>a[i];
        ans = 0;
        for(int i = 1;i <= n;++i) plan[i] = a[i];
        solve(HASH(plan),a);
        //for(int i = 1;i <= n*n;++i) cerr<<i<<' '<<cnt[i]<<'\n';
        cout<<ans%mod<<'\n';
    }
    return 0;
}
//yuyeqingge
