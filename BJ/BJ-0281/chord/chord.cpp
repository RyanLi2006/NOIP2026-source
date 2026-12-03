#include <bits/stdc++.h>
#define int long long
int gcd(int a,int b) {
    if(!b) {
        return a;
    }
    return gcd(b,a%b);
}
//long long brute(int a,int b) {
//    long long ans = 1ll*a/gcd(a,b)*b;
//    for(int x = 1;x < a-b;x++) {
//        ans = std::min(ans,1ll*(a+x)/gcd(a+x,b+x)*(b+x));
//    }
//    return ans;
//}
int dfs(std::vector<std::pair<int,int>>& p,int x,int a,int b,int cnt) {
    if(x == p.size()) {
        return a/cnt >= b?cnt:1;
    }
    int cur = cnt;
    int ret = 1;
    for(int i = 0;i <= p[x].second;i++) {
        ret = std::max(ret,dfs(p,x+1,a,b,cur));
        cur *= p[x].first;
    }
    return ret;
}
long long my(int a,int b) {
    std::vector<int> c;
    std::vector<std::pair<int,int>> p;
    int e = a-b;
    for(int i = 2;i*i <= e;i++) {
        for(;e%i == 0;c.push_back(i),e/=i);
    }
    if(e>0) {
        c.push_back(e);
    }
    std::sort(c.begin(),c.end());
    if(!c.empty()) {
        p.push_back({c[0],1});
    }
    for(int i = 1;i < c.size();i++) {
        if(c[i] == c[i-1]) {
            p.back().second++;
        }
        else {
            p.push_back({c[i],1});
        }
    }
    int ret = dfs(p,0,a-b,b,1);
    int d = (a-b)/ret;
    if(!d) {
        return a;
    }
    int x = d-a%d;
    if(x == d) {
        x = 0;
    }
    return 1ll*(b+x)/gcd(b+x,a+x)*(a+x);
}
//std::pair<int,int> gen() {
//    int a = rand()%9999+1;
//    int b = rand()%9999+1;
//    return {a,b};
//}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);
    int c,t,a,b;
    std::cin>>c>>t;
    //srand(time(0));
    for(;t--;) {
        //std::pair<int,int> ret = gen();
        //a=ret.first;
        //b=ret.second;
        std::cin>>a>>b;
        if(a<b) {
            std::swap(a,b);
        }
        //std::cout<<t<<" "<<a<<" "<<b<<"\n";
        //if(my(a,b) != brute(a,b)) {
        //    std::cout<<my(a,b)<<" "<<brute(a,b);
        //    break;
        //}
        std::cout<<my(a,b)<<"\n";
    }
}
