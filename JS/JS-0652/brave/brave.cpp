
#include<bits/stdc++.h>
#define int long long
using namespace std;
int seg[2000005],a[500005],x[500005],sum[500005];
int n,Q;
int erferr(int xg){
    int L=0,R=n+1;
    while(L+1<R){
        int mid=(L+R)/2;
        if(x[mid]>xg){
            R=mid;
        }
        else L=mid;
    }
    return R;
}
int erferl(int xg){
    int L=1,R=n+1;
    while(L+1<R){
        int mid=(L+R)/2;
        if(x[mid]<xg){
            L=mid;
        }
        else R=mid;
    }
    return L;
}
void create(int pos,int x,int y){
    if(x>y) return ;
    if(x==y) {
        seg[pos]=a[x];
        return ;
    }
    int mid=(x+y)/2;
    create(pos*2,x,mid);
    create(pos*2+1,mid+1,y);
    seg[pos]=max(seg[pos*2],seg[pos*2+1]);
}
int query(int pos,int x,int y,int kx,int ky){
    if(y<kx||x>ky) return 0;
    if(x>y) return 0;
    if(kx<=x&&y<=ky){
        return seg[pos];
    }
    int ans=0,mid=(x+y)/2;
    if(kx<=mid){
        ans=max(ans,query(pos*2,x,mid,kx,ky));
    }
    if(ky>mid){
        ans=max(ans,query(pos*2+1,mid+1,y,kx,ky));
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int qc,T;
    cin>>qc>>T;
    if(qc<10||qc>12){
        while(T--){
            cin>>n>>Q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            x[0]=LLONG_MIN;
            x[n+1]=LLONG_MAX;
            while(Q--){
                int zhan,y,k;
                cin>>zhan>>y>>k;
                int fangs=1;
                int kk=erferr(y);
                int l=kk-1,r=kk;
                while(true){
                    if(fangs==1){
                        if(r>n){
                            break;
                        }
                        int g=x[r]-y;
                        if(g>k) break;
                        k-=g;y=x[r];
                        if(zhan>=a[r]){
                            zhan+=a[r];
                            r++;
                        }
                        else{
                            fangs=-1;
                        }
                    }
                    else{
                        if(l<1){
                            break;
                        }
                        int g=y-x[l];
                        if(g>k) break;
                        k-=g;y=x[l];
                        if(zhan>=a[l]){
                            zhan+=a[l];
                            l--;
                        }else fangs=1;
                    }
                    if(zhan<a[r]&&zhan<a[l]){
                        break;
                    }
                }
                cout<<zhan<<' ';
            }
            cout<<'\n';
        }
    }
    else{
            while(T--){
                    for(int i=1;i<=4*n;i++) seg[i]=0;
            for(int i=1;i<=n;i++) a[i]=x[i]=sum[i]=0;
        cin>>n>>Q;
        for(int i=1;i<=n;i++) cin>>a[i];
        sum[0]=0;for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[n+1]=LLONG_MAX,x[0]=LLONG_MIN;
        while(Q--){
            int zhan,y,tim;
            cin>>zhan>>y>>tim;
            int fangs=1;
            int kk=erferr(y);
            int l=kk-1,r=kk;
            while(true){
                if(fangs==1){
                    int L=r-1,R=n+1;
                    while(L+1<R){
                        int mid=(L+R)/2;
                        if(query(1,1,n,r,mid)<=zhan){
                            L=mid;
                        }
                        else R=mid;
                    }
                    int needt=x[L]-y;
                    if(tim<needt){
                        y+=tim;
                        int qc=erferr(y);
                        zhan+=sum[qc-1]-sum[r-1];
                        break;
                    }
                    zhan+=sum[L]-sum[r-1];
                    tim-=needt;
                    if(tim<x[R]-x[L]){
                        break;
                    }
                    tim-=(x[R]-x[L]);
                    y=x[R];
                    r=R;
                    fangs=-1;
                }
                if(fangs==-1){
                    int L=0,R=l+1;
                    while(L+1<R){
                        int mid=(L+R)/2;
                        if(query(1,1,n,mid,l)<=zhan){
                            R=mid;
                        }
                        else L=mid;
                    }
                    int needt=y-x[R];
                    if(tim<needt){
                        y-=tim;
                        int qc=erferl(y);
                        zhan+=sum[l]-sum[qc-1];
                        break;
                    }
                    zhan+=sum[l]-sum[R-1];
                    tim-=needt;
                    if(tim<x[R]-x[L]){
                        break;
                    }
                    tim-=(x[R]-x[L]);
                    y=x[L];
                    l=L;
                    fangs=1;
                }
                if(zhan<a[r]&&zhan<a[l]){
                    break;
                }
            }
            cout<<zhan<<' ';
        }cout<<'\n';}
    }
    return 0;
}
