#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005],x[500005];
bool vis[500005];
//int lsum[500005],rsum[500005];
//int l[500005],r[500005];
void ttt(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    /*for(int i=0;i<=n;i++) lsum[i]=rsum[i]=0;
    for(int i=1;i<=n;i++) lsum[i]=lsum[i-1]+a[i];
    for(int i=n;i>=1;i--) rsum[i]=rsum[i+1]+a[i];
    int tmp=1;
    for(int i=1;i<=n;i++){
        while(tmp<=n&&rsum[i+1]-rsum[tmp+1]<=a[i]) tmp++;
        r[i]=tmp;
    }
    tmp=n;
    for(int i=n;i>=1;i--){
        while(tmp>=1&&lsum[i-1]-lsum[tmp-1]<=a[i]) tmp--;
        l[i]=tmp;
    }*/
    while(q--){
        int b,y,tm;
        cin>>b>>y>>tm;
        int st=lower_bound(x+1,x+1+n,y)-x;
        //cout<<st<<' ';
        bool f=1;
        for(int i=1;i<=n;i++) vis[i]=0;
        while(tm>=0){
            if(st>n&&f) break;
            if(st<1&&!f) break;
            if(a[st]>b&&a[st-1]>b) break;
            if(vis[st]){
                if(f) st++;
                if(!f) st--;
            }
            if(b>=a[st]){
                if(tm<abs(x[st]-y)) break;
                b+=a[st];
                tm-=abs(x[st]-y);
                y=x[st];
                vis[st]=1;
                if(f) st++;
                else st--;
                if(st<1||st>n) break;
            }else{
                f=!f;
                tm-=2*abs(y-x[st]);
                st--;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) ttt();
    return 0;
}
