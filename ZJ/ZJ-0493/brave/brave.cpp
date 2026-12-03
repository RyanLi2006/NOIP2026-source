#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qrw ios::sync_with_stdio(0),cin.tie(0)
const int N=5e5+5,INF=LLONG_MAX/4;
int c,T,n,q;
int a[N],x[N];
int query(int atk,int pos,int tim){
    bool asp=1;
    int l=-1,r=-1;
    x[0]=-INF,x[n+1]=INF;
    for(int i=0;i<=n;i++){
        if(x[i]<=pos&&x[i+1]>=pos){
            l=i,r=i+1;
            break;
        }
    }
    while(tim>=0&&(a[l]<=atk||a[r]<=atk)){
        if((asp&&r==n+1)||(!asp&&l==0)) break;
        if(asp){//positive aspect
            if(tim<abs(pos-x[r])) break;
            tim-=abs(pos-x[r]),pos=x[r];
            if(a[r]<=atk){
                atk+=a[r];
            }else{
                asp=!asp;
            }
            r++;
        }else{//negative aspect
            if(tim<abs(pos-x[l])) break;
            tim-=abs(pos-x[l]),pos=x[l];
            if(a[l]<=atk){
                atk+=a[l];
            }else{
                asp=!asp;
            }
            l--;
        }
    }
    return atk;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    int b,y,r;
    while(q--){
        cin>>b>>y>>r;
        cout<<query(b,y,r)<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    qrw;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
//36pts.
//sleep better than sleepy Joe.
//subscribe _name(luogu) thanks meow.