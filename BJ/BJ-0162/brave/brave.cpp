#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,INF=1e18+7;
int c,t;
int n,q;
int a[N],x[N];
void subtask1(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        a[0]=a[n+1]=INF;
        x[n+1]=INF,x[0]=-INF;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int qpos=upper_bound(x+1,x+n+1,y)-x;
            int nx=x[qpos]-y;
            int nq=qpos,nh=qpos-1;
      //      cerr<<nq<<"\n";
            while(nx<=r){

                if(b>=a[nq]){
                    b+=a[nq];
                    if(r==nx) break;
                    for(int i=nq+1;i<=n+1;i++){
                        nx=nx+x[i]-x[i-1];
                        if(r<nx) break;
                        if(b>=a[i]){
                            b+=a[i];
                            nq=i;
                        }
                        else{
                            nq=i;
                            break;
                        }
                        if(r==nx) break;
                    }
                    if(r<=nx) break;
                }
                if(nq==n+1) break;
                nx=nx+x[nq]-x[nh];
                if(r<nx) break;
                if(b<a[nh]) break;
                b+=a[nh];
                if(r==nx) break;
                for(int i=nh-1;i>=0;i--){
                    nx=nx+x[i+1]-x[i];
                    if(r<nx) break;
                    if(b>=a[i]){
                        b+=a[i];
                        nh=i;
                    }
                    else{
                        nh=i;
                        break;
                    }
                    if(r==nx) break;
                }
                if(r<=nx) break;
                if(nh<1) break;
                nx=nx+x[nq]-x[nh];
            }
            if(q!=0) cout<<b<<" ";
            else cout<<b;
        }
        cout<<"\n";
    }

}
int pre[N],qb[N],mqb[N];
void subtask2(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        pre[0]=0;
        qb[0]=mqb[0]=0;
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]+a[i];
            qb[i]=a[i]-pre[i-1];
            mqb[i]=max(qb[i],mqb[i-1]);
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int nx=x[1]-y;
            int ans=upper_bound(mqb+1,mqb+n+1,b)-mqb-1;
            if(ans==0){
                cout<<b;
                if(q!=0) cout<<" ";
                continue;
            }
            if(nx+x[ans]-x[1]>=r){
                int c=r-nx;
                int cx=c+x[1];
                int pos=upper_bound(x+1,x+n+1,cx)-x-1;
                b+=pre[pos];
            }
            else{
                b+=pre[ans];
            }
            cout<<b;
            if(q!=0) cout<<" ";
        }
        cout<<"\n";
    }

}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
        subtask2();
    }
    else{
        subtask1();
    }
    return 0;
}
