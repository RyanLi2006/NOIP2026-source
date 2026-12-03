#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],k,X,t,mx,xx[500005],f[21][500005],ff[500005];
int as(int l,int r){
    int u=ff[r-l+1];
    return max(f[u][l],f[u][r-(1<<u)+1]);
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    for(int i=2;i<=500000;i++)ff[i]=ff[i/2]+1;
    while(T--){
        cin>>n>>q;mx=0;
        for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]),xx[i]=a[i]+xx[i-1];
        for(int i=1;i<=n;i++)cin>>x[i];
        if(c==15||c==16||c==17){
            for(int i=1;i<=n;i++)a[i]-=xx[i-1],f[0][i]=a[i];
            for(int i=1;i<=18;i++){
                for(int j=1;j+(1<<i-1)<=n;j++){
                    f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
                }
            }
            while(q--){
                cin>>k>>X>>t;
                int l=0,r=n;
                while(l<r){
                    int mid=l+r+1>>1;
                    if(x[mid]-X>t)r=mid-1;
                    else l=mid;
                }
                int L=0,R=n;
                while(L<R){
                    int mid=L+R+1>>1;
                    if(as(1,mid)<=k)L=mid;
                    else R=mid-1;
                }
                cout<<k+xx[min(L,l)]<<" ";
            }cout<<"\n";
            for(int i=0;i<=18;i++){
                for(int j=1;j<=n;j++)f[i][j]=0;
            }
            continue;
        }
        while(q--){
            cin>>k>>X>>t;
            if(X>x[n]){
                cout<<k<<" ";
                continue;
            }
            int l=1,r=n;
            while(l<r){
                int mid=l+r>>1;
                if(x[mid]>=X)r=mid;
                else l=mid+1;
            }
            if(x[l]-X>t){
                cout<<k<<" ";
                continue;
            }
            int op=1;
            if(a[l]>k){
                if(l==1){
                    cout<<k<<" ";
                    continue;
                }
                if(a[l-1]>k){
                    cout<<k<<" ";
                    continue;
                }
                if(x[l]-X+x[l]-x[l-1]>t){
                    cout<<k<<" ";
                    continue;
                }
                t-=x[l]-X+x[l]-x[l-1];k+=a[l-1];X=l-1,op=-1;
            }else t-=x[l]-X,X=l,k+=a[l];
            int L=X,R=X;
            while(t){
                if(k>=mx){
                    if(op==1){
                        int l=X,r=n;
                        while(l<r){
                            int mid=l+r+1>>1;
                            if(x[mid]-x[X]>t)r=mid-1;
                            else l=mid;
                        }
                        k+=max(0ll,xx[l]-xx[R]);
                    }else{
                        int l=1,r=X;
                        while(l<r){
                            int mid=l+r>>1;
                            if(x[X]-x[mid]>t)l=mid+1;
                            else r=mid;
                        }
                        k+=max(0ll,xx[L-1]-xx[l-1]);
                    }
                    break;
                }
                if(op==1){
                    if(R==n)break;
                    if(x[R+1]-x[X]>t)break;
                    t-=(x[R+1]-x[X]);
                    if(a[R+1]>k){
                        op=-1;
                        if(L==1)break;
                        if(x[R+1]-x[L-1]>t)break;
                        t-=x[R+1]-x[L-1];
                        if(a[L-1]>k)break;
                        k+=a[L-1];
                        X=L-1;L--;
                    }else{
                        k+=a[R+1];
                        X=R+1;R=X;
                    }
                }else{
                    if(L==1)break;
                    if(x[X]-x[L-1]>t)break;
                    t-=(x[X]-x[L-1]);
                    if(a[L-1]>k){
                        op=1;
                        if(R==n)break;
                        if(x[R+1]-x[L-1]>t)break;
                        t-=x[R+1]-x[L-1];
                        if(a[R+1]>k)break;
                        k+=a[R+1];
                        X=R+1;R++;
                    }else{
                        k+=a[L-1];
                        X=L-1;L=X;
                    }
                }
            }
            cout<<k<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
