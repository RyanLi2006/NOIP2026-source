// 怎么感觉这次 noip 分数线有 150/jk
#include<bits/stdc++.h>
#include<bits/extc++.h>
#define ll long long
#define mod 1000000007
// 神秘组合数学题。
// 考虑每个元素的贡献。
// 一个元素的某个值可以出现 k 次，这个可以计算得出
// 对于答案的贡献就是 p^x*k
// 但是我们发现一个神秘的事情，每个点的答案是乘起来的
// 这是可做的吗？？？
// 当 p=1 时是不是好算一点。
// 并非如此。
// 这怎么暴力。。
using namespace std;
set<vector<int>> st;
int qpow(int a,int b,int p){
    if(b==0) return 1;
    if(b==1) return a%p;
    return 1ll*qpow(a,(b&1),p)*qpow(a,b/2,p)*qpow(a,b/2,p)%p;
}
int n,p;
ostream& operator<<(ostream& out,const vector<int>& v){
    out<<"[";
    for(int i=1;i<=n;i++) out<<v[i]<<",]"[i==n];
    return out;
}
inline int sum(vector<int> a){
    int ans=0;
    for(int i=1;i<=n;i++) ans+=a[i];
    return qpow(p,ans,mod);
}
ll ans;
vector<int> a;
inline vector<int> work(vector<int> a,int l,int r,int x){
    for(int i=l;i<=r;i++) a[i]=x;return a;
}
void dfs(vector<int> a){
    if(st.insert(a).second==0) return ;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                dfs(work(a,l,r,i));
            }
        }
    }
}
void solve(int test_case){
    st.clear();
    cin>>n>>p;
    a.resize(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(a);
    ll ans=0;
    for(auto v:st){
//            cout<<v<<' '<<sum(v)<<'\n';
        ans=(ans+sum(v))%mod;
    }
    cout<<ans<<'\n';
}
int main(){
    a.reserve(5005);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--) solve(c);
    return 0;
}
// 每一次闭上了眼 就想到了你
// 你像一句美丽的口号 挥不去
