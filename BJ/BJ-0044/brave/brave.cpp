#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
const long long Inf=0x3f3f3f3f3f3f3f3fll;
long long a[N];
long long x[N];
int n;
struct SL{
    int lb[N];
    long long bn[N],bs[N];
    void build(int dir){
        for(int i=(dir<0)?1:n;(dir<0)?(i<=n):(i>=1);i-=dir){
            int p=i+dir,q=lb[p],r=lb[q];
            if(!p || p==n+1 || p-q != q-r){
                lb[i]=p;
                bn[i]=bs[i]=a[i];
            }else{
                lb[i]=r;
                bn[i]=max({bn[q]-bs[p]-a[i],bn[p]-a[i],a[i]});
                bs[i]=a[i]+bs[p]+bs[q];
            }
        }
        return;
    }
}L,R;
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        a[0]=a[n+1]=Inf;
        x[0]=-Inf,x[n+1]=Inf;
        L.build(-1);
        R.build(1);
        for(int i=1;i<=q;i++){
            long long v,r;
            int dir=1,cnt=0,lb,rb,k,p;
            cin>>v>>p>>r;
            k=lower_bound(x,x+2+n,p)-x;
            lb=k-1,rb=k;
            while(r>=abs(p-x[k]) && cnt<=2){
                if(v<a[k]){
                    r-=abs(p-x[k]);
                    p=x[k];
                    dir*=-1;
                    if(dir<0){
                        k=lb;
                    }
                    else{
                        k=rb;
                    }
                    cnt++;
                }
                while(v>=a[k] && r>=abs(p-x[k])){
                    cnt=0;
                    if(dir<0){
                        if(v>=L.bn[k] && r>=p-x[L.lb[k]+1]){
                            v+=L.bs[k];
                            r-=p-x[L.lb[k]+1];
                            p=x[L.lb[k]+1];
                            lb=k=L.lb[k];
                        }else{
                            v+=a[k];
                            r-=p-x[k];
                            p=x[k];
                            lb=--k;
                        }
                    }else{
                        if(v>=R.bn[k] && r>=x[R.lb[k]-1]-p){
                            v+=R.bs[k];
                            r-=x[R.lb[k]-1]-p;
                            p=x[R.lb[k]-1];
                            rb=k=R.lb[k];
                        }else{
                            v+=a[k];
                            r-=x[k]-p;
                            p=x[k];
                            rb=++k;
                        }
                    }
                }
            }
            cout<<v<<' ';
        }
        cout<<'\n';
        for(int i=0;i<=n+1;i++){
            L.bn[i]=L.bs[i]=L.lb[i]=0;
            R.bn[i]=R.bs[i]=R.lb[i]=0;
            a[i]=x[i]=0;
        }
    }
}
