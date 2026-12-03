#include<bits/stdc++.h>
#include<bits/extc++.h>
#define int long long
#define first fi
#define second se
using std::cin;
using std::cout;
using std::cerr;
template<typename T>using vec = std::vector<T>;
template<typename T>using vec2 = vec<vec<T>>;
using pii = std::pair<int,int>;
using str = std::string;
template<typename K,typename V,class Func>using unordered_map = __gnu_pbds::gp_hash_table<K,V,Func>;
int qlcm(int a,int b){
    return a * b / std::__gcd(a,b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    int maxn;
    if(c<=9)maxn=1e7;
    else maxn=1e9;
    vec<char>is_prime(maxn+1,1);
    vec<int>prime;
    for(int i=2;i<=maxn;++i){
        if(is_prime[i])prime.push_back(i);
        for(int j:prime){
            if(i * j > maxn)break;
            is_prime[i*j] = 0;
            if(i % j == 0)break;
        }
    }
    int a,b,d;
    while(t--){
        cin>>a>>b;
        if(a>b)std::swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        d = b-a;
        if(d==1)cout<<a*b<<'\n';
        else if(is_prime[d])cout<<2*d<<'\n';
        else{
            int ans;
            ans = qlcm(a,b);
            for(int i=1;i * i<=d;++i){
                if(d%i==0){
                    if(i >= a)ans = std::min(ans,qlcm(i,i+d));
                    int k = d/i;
                    if(k >= a)ans = std::min(ans,qlcm(k,k+d));
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}