#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,nxt[N],pre[N];
//[C]nxt[i]:least input b to kill i
//[C]pre[i]:sum of a[1]~a[i]
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        for(int i=1;i<=n;i++){
            nxt[i]=i+1;
            pre[i]=i-1;
        }
        cin>>b>>y>>r;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        ll pos=0;
        for(int i=1;i<=n;i++){
            if(x[i]>=y){
                r-=x[i]-y;
                y=x[i];
                pos=i;
                break;
            }
        }
        bool to=1;
        int cnt=0;
        while(r>=0){
            if(b>=a[pos]){
                b+=a[pos];
                pre[nxt[pos]]=pre[pos];
                nxt[pre[pos]]=nxt[pos];
                cnt=0;
            }else{
                to=!to;
                cnt++;
            }
            if(cnt==2)break;
            if(to==1){
                if(nxt[pos]==n+1)break;
                r-=x[nxt[pos]]-x[pos];
                pos=nxt[pos];
            }
            if(to==0){
                if(pre[pos]==0)break;
                r-=x[pos]-x[pre[pos]];
                pos=pre[pos];
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
void solveC(){
    memset(pre,0,sizeof pre);
    memset(nxt,0,sizeof nxt);
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        nxt[i]=max(0ll,a[i]-pre[i-1]);
        nxt[i]=max(nxt[i],nxt[i-1]);
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    // cout<<endl;
    // for(int i=1;i<=n;i++){
    //     cout<<nxt[i]<<' ';
    // }
    // cout<<endl;
    // for(int i=1;i<=n;i++){
    //     cout<<pre[i]<<' ';
    // }
    // cout<<endl;
    while(q--){
        cin>>b>>y>>r;
        int l=1;r=n;
        while(l<=r){
            ll mid=l+(r-l)/2;
            if(x[mid]-y<=r&&nxt[mid]<=b){
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        cout<<pre[r]+b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if(c<=17&&c>=15)solveC();
        else solve();
    }
    return 0;
}