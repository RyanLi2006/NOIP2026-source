#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,T,ans,C,nw,cnt[100];
vector<int> pri,ys;
void dfs(int dep){
    if(dep>=pri.size()){
        ys.push_back(nw);
        return;
    }
    int k=1;
    dfs(dep+1);
    for(int i=1;i<=cnt[dep];i++){
        nw*=pri[dep];
        k*=pri[dep];
        //cout<<nw<<' '<<cnt[dep]<<' '<<pri[dep]<<'\n';
        dfs(dep+1);
    }
    nw/=k;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        pri.clear();
        int dx=abs(a-b);
        if(dx==0){
            cout<<a<<'\n';
            continue;
        }
        memset(cnt,0,sizeof(cnt));
        for(int i=2;i*i<=dx;i++){
            if(dx%i==0){
                pri.push_back(i);
                while(dx%i==0){
                    dx/=i;
                    cnt[pri.size()-1]++;
                }
            }
        }
        if(dx>1){
             pri.push_back(dx);
             cnt[pri.size()-1]++;
        }
        nw=1;
        ys.clear();
        dfs(0);
        ans=LONG_LONG_MAX;
        for(int i:ys){
            int na=ceil(a*1.0/i)*i,nb=ceil(b*1.0/i)*i;
            //cout<<i<<' '<<na<<' '<<nb<<'\n';
            ans=min(ans,na/i*nb);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
