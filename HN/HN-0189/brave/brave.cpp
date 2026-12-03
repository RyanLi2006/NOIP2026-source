#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+10;
int C,n,q,a[maxn],s[maxn],fx=1;
bool f[maxn],ff=1;
int hurt,space,times;
void Go(){
    cin>>hurt>>space>>times;
    int sp_start=lower_bound(s+1,s+n+1,space)-s;
    int sp_now=sp_start;
    if(hurt<a[sp_now] && hurt<a[sp_now-1]){
        cout<<hurt<<" ";
        return ;
    }
    if(sp_start>n){
        cout<<hurt<<" ";
        return ;
    }
    times-=abs(s[sp_now]-space);
    if(times<0){
        cout<<hurt<<" ";
        return ;
    }
    if(hurt<a[sp_now]){
        fx*=-1;
    }else{
        hurt+=a[sp_now];
        f[sp_now]=1;
    }
    if(sp_start==n && fx==1){
        cout<<hurt<<" ";
        return ;
    }
    while(time>0){
        int sp_to=sp_now;
        sp_to+=fx;
        while(f[sp_to]){
            sp_to+=fx;
            if(sp_to==0 || sp_to>n){
                cout<<hurt<<" ";
                return ;
            }
        }
        times-=abs(s[sp_now]-s[sp_to]);
        if(times<0){
            break;
        }
        if(hurt<a[sp_to]){
            fx*=-1;
            if(!ff){
                cout<<hurt<<" ";
                return ;
            }
            ff=0;
        }else{
            hurt+=a[sp_to];
            f[sp_to]=1;
            ff=1;
        }
        sp_now=sp_to;
    }
    cout<<hurt<<" ";
    return ;
}
void clearing(){
    fx=1;
    for(int i=1;i<=n;i++){
        f[i]=0;
    }
    return ;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        a[i]=0;
        s[i]=0;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    for(int i=1;i<=q;i++){
        Go();
        clearing();
    }
    cout<<endl;
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T;
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}
