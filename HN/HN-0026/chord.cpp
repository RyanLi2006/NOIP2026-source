#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
vector<pii>vt;
int a,b,v,rs;
void dfs(int now,int w){
    if(now==vt.size()){
        int w1=0,w2=0;
        if(a%w==0) w1=0;
        else w1=w-a%w;
        if(b%w==0) w2=0;
        else w2=w-b%w;
        int x=min(w1,w2);
        int G=__gcd(a+x,b+x);
        rs=min(rs,(a+x)/G*(b+x));
        return ;
    }
    dfs(now+1,w);
    auto [x,cnt]=vt[now];
    for(int j=1,v=1;j<=cnt;j++){
        v*=x;dfs(now+1,w*v);
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        a,b;cin>>a>>b;
        v=abs(a-b);rs=2e18;
        for(int i=2;i<=sqrt(v);i++){
            if(v%i==0){
                int x=v,cnt=0;
                while(v%i==0) v/=i,++cnt;
                vt.push_back({i,cnt});
            }
        }if(v>1) vt.push_back({v,1});
        dfs(0,1);
        cout<<rs<<'\n';
        vt.clear();
    }
    return 0;
}