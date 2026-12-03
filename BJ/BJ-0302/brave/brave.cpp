#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int w[N],x[N],n;
struct node{
    int pos,weight;
    bool operator<(const node &A)const{
        return pos<A.pos;
    }
};
node a[N];
int run(int b,int y,int r,int it){
    if(it==n+1){
        return b;
    }
    int v=a[it].pos;
    r-=(v-y);
    if(r<0) return b;
    int toward=1;
    if(b>=a[it].weight){
          b+=a[it].weight;
    }else{
        toward=0;
    }
    int cur=it,ll=it,rr=it;
    while(r>0&&cur<=n&&cur>=1){
        if(toward){
            cur=rr+1; rr++;
            if(cur>n) break;
            r-=a[cur].pos-a[cur-1].pos;
        }else{
            cur=ll-1; ll--;
            if(cur<1) break;
            r-=a[cur].pos-a[cur+1].pos;
        }
        if(!(r>=0&&cur<=n&&cur>=1))break;
        if(b>=a[cur].weight){
            b+=a[cur].weight;
        }else{
            toward=0;
        }
    }
    return b;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        int q; cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>w[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        for(int i=1;i<=n;++i){
            a[i]={x[i],w[i]};
        }
        sort(x+1,x+1+n);
        for(int i=1;i<=n;++i){
            x[i]=a[i].pos;
        }
        for(int i=1;i<=q;++i){
            int b,y,r;
            cin>>b>>y>>r;
            int it=upper_bound(x+1,x+1+n,y)-x;
            cout<<run(b,y,r,it)<<" ";

        }
        cout<<endl;

    }
    return 0;
}
