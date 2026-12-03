#include<bits/stdc++.h>
#define int long long
#define INT_MAX LLONG_MAX
using namespace std;

int N,P;
int A[5005];
const int mod = 1e9+7;
std::vector<int> v;
std::map<std::vector<int>,bool> vis;
std::queue<std::vector<int> > q;

int fastpow(int a,int b){
    int base = a,ans = 1;
    while(b){
        if(b&1){
            (ans *= base) %= mod;
        }
        b >>= 1; (base *= base) %= mod;
    }
    return ans;
}

int cnt(std::vector<int> v){
    int ans = 0;
    for(auto e:v)ans += e;
    return ans;
}

void solve(){
    v.clear(); vis.clear();
    scanf("%lld %lld",&N,&P);
    for(int i=1;i<=N;i++){
        scanf("%lld",A+i); v.push_back(A[i]);
    }
    q.push(v); vis[v] = 1;
    int ans = 0;
    while(!q.empty()){
        std::vector<int> last = q.front(); q.pop();
        ans += fastpow(P,cnt(last)); ans %= mod;
        for(int i=0;i<v.size();i++){
            for(int j=i;j>=0;j--){
                for(int k=i;k<v.size();k++){
                    std::vector<int> tmp = last;
                    for(int g=j;g<=k;g++)tmp[g] = i+1;
                    if(vis[tmp])continue;
                    vis[tmp] = 1; q.push(tmp);
                }
            }
        }
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
    int C,T; scanf("%lld %lld",&C,&T);
    while(T--)solve();
    return 0;
}
