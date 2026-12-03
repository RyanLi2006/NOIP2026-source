#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef uint64_t u64;
typedef uint32_t u32;
constexpr u32 P=1e9+7;

void solve(){
    int n;
    u32 B;
    cin>>n>>B;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i],a[i]--;
    set<vector<int>> vis;
    vector<u32> cnt(n*n+1);
    auto dfs=[&](auto&&dfs,vector<int> a)->void {
        if(vis.count(a))return;
        vis.insert(a);
        cnt[accumulate(a.begin(),a.end(),0)+n]++;
        for(int i=0;i<n;i++)for(int l=0;l<=i;l++)for(int r=i+1;r<=n;r++){
            auto b=a;
            fill(b.begin()+l,b.begin()+r,i);
            dfs(dfs,b);
        }
    };
    dfs(dfs,a);
    u64 sum=0,cur=1;
    for(int i=0;i<=n*n;i++){
        sum+=(u64)cnt[i]*cur%P;
        cur=(u64)cur*B%P;
    }
    cout<<(sum%P)<<endl;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int _,T; cin>>_>>T;
    while(T--)solve();
    return 0;
}