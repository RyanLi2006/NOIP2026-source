#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int P=1e9+7;
int c,t,n;
ll fans,p;
vector<int> a,b;
ll qpow(ll aa,ll bb){
    ll qans=1ll;
    while(bb){
        if(bb&1) qans=qans*aa%P;
        aa =aa*aa%P;
        bb/=2;
    }
    return qans%P;
}
void dfs(int depth){
    if(depth==n+1){
        bool fflag=false;
        vector<int> l(n+1),r(n+1);
        for(int k=0;k<(1<<n);k++){
            bool flag=true;
            vector<int> mx(n+1,0);
            for(int i=1;i<=n;i++){
                if(b[i]==0){
                    l[i]=1;r[i]=n;
                }
                else{
                    l[i]=min(i,b[i]);
                    r[i]=max(i,b[i]);
                }
            }
            for(int i=1;i<=n;i++){
                if(a[i]==b[i] && ((k>>(i-1))%2 == 1)){
                    mx[i]=1; l[i]=i+1;r[i]=i;
                }
            }
            for(int i=1;i<=n;i++){
                if(!mx[i]) continue;
                for(int j=1;j<=n;j++){
                    if(mx[j]) continue;
                    if(l[j]<=i && i<=r[j]) flag=false;
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(l[i]<=j && j<=r[i] && l[j]<=i && i<=r[j]) flag=false;
                }
            }
            if(flag){
                fflag=true; break;
            }
        }
        if(fflag){
            ll s=0;
            for(int i=1;i<=n;i++) s+=1ll*b[i];
            fans = (fans + qpow(p,s))%P;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        if(i==0){
            if(a[depth]==0){
                b[depth]=0;
                dfs(depth+1);
            }
        }
        else{
            b[depth]=i;
            dfs(depth+1);
        }
    }
    return ;
}
void solve(){
    cin>>n>>p;
    a.resize(n+1); b.resize(n+1);
    fans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(c<=2){
        dfs(1);
        cout<<fans<<'\n';
    }
    else{
        
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}