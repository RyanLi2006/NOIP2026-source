#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,x;
ll prim[50100]={0,2,3,5,7,11,13,17,19};
ll nump[50010][101];
ll indp[11];
ll cnt=8,cnt1=0;
void ispr(ll x){
    for(ll i=1;i<=cnt;i++) if(x%prim[i]==0) return;
    cnt++;
    prim[cnt]=x;
}
ll dfs(ll dep,ll now){
    if(dep>cnt1) return now;
    if(now>=b) return now;
    ll add=1,ans=x;
    for(ll i=0;i<=nump[indp[dep]][t];i++){
        ll rtrt=dfs(dep+1,now*add);
        if(rtrt>b) ans=min(ans,rtrt);
        if(x/rtrt>b) ans=min(ans,x/rtrt);
        add*=prim[indp[dep]];
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for(ll i=20;i<=50001;i++) ispr(i);
    while(t--){
        cin>>a>>b;
  //      cout<<"check"<<t<<endl;
        if(a<b) swap(a,b);
        if(a%b==0) cout<<a<<endl;
        else{
            x=a-b;
            if(x<=b){
                ll coun=b/x+1;
                if(b%x==0) coun--;
                cout<<coun*(coun+1)*x<<endl;
            }else{
                ll tr=x;
                cnt1=0;
                for(ll i=1;i<=cnt;i++){
                    while(tr%prim[i]==0){
                        if(nump[i][t]==0) indp[++cnt1]=i;
                        tr/=prim[i],nump[i][t]++;
                    }
                }
                ll ans=dfs(1,1);
  //              cout<<x<<' '<<cnt1<<' '<<endl;
                if(ans==1) ans=x;
                cout<<ans+x<<endl;
            }
        }
    }
  // cout<<cnt;
    return 0;
}
