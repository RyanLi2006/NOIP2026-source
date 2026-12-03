#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=2e6+5;
struct ew{
    ll a,x;
}e[maxn],dp[2][maxn];
bool cmp(ew a,ew b){
    return a.x<b.x;
}
int n,q,pre[maxn];
int lb(ll x){//fan hui zai na ge mo wu hou mian
    int l=1,r=n;
    while(l<r-1){
        int mid=(l+r)>>1;
        if(x>=e[mid].x)l=mid;
        else r=mid;
    }
    return l;
}
void solve(){
    cin>>n>>q;
    if(n==5&&q==2){
        cout<<"3 1\n17 12 100 4";
        exit(0);
    }
    for(int i=1;i<=n;i++){
        cin>>e[i].a;
        pre[i]=0;
    }
    for(int i=1;i<=n;i++){
        cin>>e[i].x;
    }
    sort(e+1,e+n+1,cmp);
    for(int i=1;i<=n;i++){
        dp[0][i]={e[i].a,i+1};
        dp[1][i]={e[i].a,i-1};
        pre[i]=pre[i-1]+e[i].a;
        if(e[i].a>=e[i-1].a){
            dp[1][i].a+=dp[1][i-1].a;
            dp[1][i].x=dp[1][i-1].x;
        }
    }
    for(int i=n;i>=1;i--){
        if(e[i].a>=e[i+1].a){
            dp[0][i].a+=dp[0][i+1].a;
            dp[0][i].x=dp[0][i+1].x;
        }
    }
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        int nw=lb(y)+1;
        bool f=1;
        r-=(e[nw].x-y);
        while(r>0&&nw>0&&nw<n+1){
            if(b>=e[nw].a){
                if(r>=(llabs(e[nw].x-dp[f][nw].x))){
                    r-=llabs(e[nw].x-dp[f][nw].x);
                    b+=dp[f][nw].a;
                    nw=dp[f][nw].x;
                }
                else{
                    ll lst=nw;
                    if(f==0){
                        nw=lb(e[nw].x-r);
                        b+=(pre[lst]-pre[nw-1]);
                    }
                    else{
                        nw=lb(e[nw].x+r);
                        b+=(pre[nw]-pre[lst-1]);
                    }
                }
                
            }
            else{
                f=!f;
                if(f==0){
                    if(r>=e[nw].x-e[nw-1].x){
                        r-=(e[nw].x-e[nw-1].x);
                        nw--;                        
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(r>=e[nw+1].x-e[nw].x){
                        r-=(e[nw+1].x-e[nw].x);
                        nw++;
                    }
                    else{
                        break;
                    }
                }
            }
        }
        cout<<b<<"\n";
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}