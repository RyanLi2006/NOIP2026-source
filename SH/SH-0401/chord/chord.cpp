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
int id,T,a,b;

namespace rainy{
    inline int solve(int k){
        int na = a,nb = b;
        na%=k,nb%=k;
        na = (k-na)%k,nb = (k-nb)%k;
        na+=a,nb+=b;
        return na*nb/__gcd(na,nb);
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    HACKILLER_FAST;
    cin>>id>>T;
    while(T--){
        cin>>a>>b;
        int ans = a*b/__gcd(a,b);
        if(a < b) swap(a,b);
        int c = a-b;
        for(int i = 1;i*i <= c;++i){
            if(c%i == 0){
                ans = min(ans,rainy::solve(i));
                if(i*i != c) ans = min(ans,rainy::solve(c/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//yuyeqingge
