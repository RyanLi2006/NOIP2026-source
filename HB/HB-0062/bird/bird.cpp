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
signed main(){
    freopen("a.in","r",stdin);
    freopen("a.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    std::priority_queue<int>pq;
    int a;
    cin>>a;pq.push(a);
    cin>>a;pq.push(a);
    cout<<pq.top();
    return 0;
}