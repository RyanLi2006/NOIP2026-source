#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define rep1(i,l,r) for(int i=(l);i<(r);++i)
#define eb emplace_back
#define cst const
#define csti const int
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se second

#define int long long
#define LongLong

#ifdef LongLong
csti inf=0x3f3f3f3f3f3f3f3f;
#else
csti inf=0x3f3f3f3f;
#endif // LongLong

csti N=1e6+7,mod=1;

int c,t;
vector<int> g;
il int gcd(csti a,csti b){
    return !b?a:gcd(b,a%b);
}
void solve(){
    int a,b;cin>>a>>b;
    if(a<b){
        swap(a,b);
    }
    csti k=a-b;
    if(k>b){
        g.clear();
        csti R=sqrt(k);
        rep(i,1,R){
            if(k%i==0){
                g.eb(i);
                if(i*i!=k){
                    g.eb(k/i);
                }
            }
        }
        sort(g.begin(),g.end());
        int ans=inf;
        for(csti y:g){
            if(y>=b){
                csti kb=y-b,pa=a+kb;
                ans=min(ans,pa/gcd(pa,y)*y);
            }
        }
        cout<<ans<<'\n';
    }else if(a==b){
        cout<<a<<'\n';
    }else{
        int pa=0,pb=0;
        if(b%k==0){
            cout<<a/gcd(a,b)*b<<'\n';
        }else{
            csti p=(b+k-1)/k;
            pa=(p+1)*k,pb=p*k;
            cout<<p*(p+1)*k<<'\n';
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 1
9 16
*/
