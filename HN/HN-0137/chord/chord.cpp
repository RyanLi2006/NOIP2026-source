#include<bits/stdc++.h>
#include<bits/extc++.h>
#define ll long long
#define mod 998244353
using namespace std;
vector<int> primes;
int p[1000005];
// Big surprise!
// 这谁绷得住，lyh 蒙对了 noip 会出 bird？？？
// 怎么出数论啊？？？？
// 显然只需要求 a+x,b+x 在 x 为何值时互为倍数即可
// 如果是 4 6 呢？
// lcm(8 10)=40
// lcm(4 6)=12
// 如果 a b 不互质呢
// think 24 100
// diff=76
// lcm(24,100)=600
// lcm(76,152)=152
// ok you wins
inline ll lcm(ll a,ll b){ // we do need that
    return a*b/__gcd(a,b);
}
inline bool is_prime(ll n){
    int k=sqrt(n);
    for(int i=2;i<=k;i++){
        if(n%i==0) return 0;
    }
    return 1;
}
inline void init(int x){
    p[1]=1;
    for(int i=2;i<=x;i++){
        if(!p[i]){
            for(int j=i;j<=x;j+=i){
                p[j]=1;
            }
            primes.push_back(i);
        }
    }
}
// 找最接近 b 的 x 的因数
// 哎这个写假了。
inline ll check(ll x,ll b){
//    cout<<x<<' '<<b<<'\n';
    if(b==1) return b;
    int limit=min((ll)sqrt(x),b);
    ll ans=1,orig=x;
    vector<int> pf;
    for(auto i:primes){
        if(i>limit) break;
        if(x%i==0){
            while(x%i==0){
                x/=i;
                pf.push_back(i);
            }
        }
    }
    if(pf.empty()) return 1;
    // 易知 pf 不会超过 31 个。
    // 那么怎么求接近 b 的因数呢
    if(x!=1) pf.push_back(x);
    while(pf.size()&&pf.back()>b) pf.pop_back();
    if(pf.empty()) return 1;
    if(pf.back()==b) return b;
    for(int i=0;i<pf.size();i++){
//        cout<<pf[i]<<'\n';
        for(int j=i+1;j<pf.size();j++){
            if(pf[i]*pf[j]>b) break;
            pf.push_back(pf[i]*pf[j]);
        }
    }
    sort(pf.begin(),pf.end());
    ans=pf.back();
    return ans;
}
ll a,b;
void solve(){
    cin>>a>>b;
    if(__gcd(a,b)==min(a,b)){
        cout<<max(a,b)<<'\n';
        return ;
    }
    if(a<b) swap(a,b);
    if(a-b==1){
        cout<<a*b<<'\n';
        return ;
    }
    ll diff=a-b;
    // 让 b 凑到 diff 的因数即可
    // 需要对 diff 进行质因数分解吗。
    // 不好做，需要 pollard-rho。
    // maybe solved
    // 4 13 假了？
    // diff=9 b=4
    // diff/b=2
    // true is diff/1=1
    // if diff=(3e8 的大质数)*3 b=4
    // we need to traverse 3e8？？？
    // so we need 质因数分解?
    // 质因数分解的 trick：质数遍历到 sqrt(n) 即可
    // sqrt(1e9) = 31623
    // so we can do it
    // but tmp is lesser
    // oh no we found a horrible truth
    // we can also make diff*2 diff*3？？？？？
    // oh but that is ez
    // ↑我找到了 998244353 个语法错误！
    if(diff<b){
        ll x=diff*(b/diff+(b%diff!=0));
        cout<<min(lcm(a,b),lcm(a+(x-b),x))<<'\n';
        return ;
    }
    ll tmp=diff/b;
    if(is_prime(diff)){
        tmp=1;
    }
    else{
//            cout<<tmp<<'\n';
        tmp=check(diff,tmp);
//            cout<<tmp<<'\n';
    }
    ll x=diff/tmp;
//    cout<<x<<'\n';
    cout<<a+(x-b)<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out","w",stdout);
    init(50000);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
// 城市晚风 吹荡我的心情
// 夕阳和那倦鸟已远 告别退隐等着你来临
