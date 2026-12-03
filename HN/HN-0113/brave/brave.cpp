#include<bits/stdc++.h>
using namespace std;
const int kMaxN=5e5+5;
int c,t,n,q;
bool vis[kMaxN];
struct M{
    long long x,a;
}m[kMaxN];
long long minn[kMaxN],maxx[kMaxN],sum[kMaxN];
int F1(int lef,int rig,long long z){
    if(m[lef].x>z) return 0;
    while(lef<rig){
        int mid=(lef+rig+1)/2;
        m[mid].x<=z?lef=mid:rig=mid-1;
    }
    return lef;
}
int T2(int lef,int rig,long long z){
    if(maxx[lef]>z) return 0;
    while(lef<rig){
        int mid=(lef+rig+1)/2;
        maxx[mid]<=z?lef=mid:rig=mid-1;
    }
    return lef;
}
void SC(){
    sum[0]=0,maxx[0]=-1e18;
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+m[i].a;
    }
    for(int i=1;i<=n;i++){
        minn[i]=m[i].a-sum[i-1];
        maxx[i]=max(maxx[i-1],minn[i]);
    }
    for(int i=1;i<=q;i++){
        long long b,y,tim;
        cin>>b>>y>>tim;
        int sj=F1(1,n,tim+y);
        int sk=T2(1,n,b);
        sk=min(sk,sj);
        cout<<b+sum[sk]<<' ';
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>m[i].a;
        for(int i=1;i<=n;i++) cin>>m[i].x;
        if(c>=15&&c<=17){
            SC();
            continue;
        }
        for(long long i=1,b,y,tim;i<=q;i++){
            cin>>b>>y>>tim;
            for(int j=1;j<=n;j++) vis[j]=0;
            int l=F1(1,n,y),r=l+1;
            long long nw=y,fx=1;
            while(1){
                if(fx){
                    if(r==n+1) break;
                    if(vis[r]&&b<m[r].a) break;
                    if(abs(nw-m[r].x)<=tim){
                        tim-=abs(nw-m[r].x);
                        if(m[r].a<=b){
                            b+=m[r].a,nw=m[r].x,vis[r]=0;
                            r++;
                        }else{
                            fx=1-fx,nw=m[r].x;
                            vis[r]=1;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(l==0) break;
                    if(vis[l]&&b<m[l].a) break;
                    if(abs(nw-m[l].x)<=tim){
                        tim-=abs(nw-m[l].x);
                        if(m[l].a<=b){
                            b+=m[l].a,nw=m[l].x,vis[l]=0;
                            l--;
                        }else{
                            fx=1-fx,nw=m[l].x;
                            vis[l]=1;
                        }
                    }else{
                        break;
                    }
                }
                if(!tim) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}