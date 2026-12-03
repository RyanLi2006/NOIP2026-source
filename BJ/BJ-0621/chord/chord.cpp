#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t,h,cnt,ans,s;
vector<pair<int,int>>v;
int lcm(int a,int b){
    int tmp=__gcd(a,b);
    return a*b/tmp;
}
void dfs(int x,int n,int y,int now){
    if(x>=n){
        s=(a+now-1)/now;
        ans=min(ans,s*(b+(now*s-a)));
        return;
    }
    dfs(x+1,n,y,now);
    for(int i=1;i<=v[x].second;i++){
        now*=v[x].first;
        dfs(x+1,n,y,now);
    }
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>t>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        int h=b-a;
        if(h==0){
            cout<<a<<"\n";
            continue;
        }
        if(h==1){
            cout<<lcm(a,b)<<"\n";
            continue;
        }
        for(int i=2;i*i<=h;i++){
            cnt=0;
            while(h%i==0){
                cnt++;
                h/=i;
            }
            if(cnt>0) v.push_back({i,cnt});
        }
        if(h>1) v.push_back({h,1});
        ans=LONG_MAX;
        dfs(0,v.size(),a,1);
        cout<<ans<<"\n";
        v.resize(0);
    }
    return 0;
}
