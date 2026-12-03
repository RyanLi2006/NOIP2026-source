#include<bits/stdc++.h>
using namespace std;
long long t,n,m,l,r,l2,r2,z2,q,p,u,o,o2,flag,num,a[500010][25],a2[500010][25],b[500010],c[500010],d[25];
int main(  ){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    for(int i=0;i<=19;i++){
        d[i]=(1<<i);
    }
    cin>>n>>t;
    while(t--){
        cin>>n>>m;
        num++;
        for(int i=1;i<=n;i++){
            cin>>a[i][0];
            a2[i][0]=a[i][0];
            c[i]=c[i-1]+a[i][0];
            for(int j=1;j<=19;j++){
                if(i-d[j]+1<1) a2[i][j]=1e17;
                else a2[i][j]=max(a2[i][j-1],a2[i-d[j-1]][j-1]);
            }
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        for(int i=n;i>=1;i--){
            for(int j=1;j<=19;j++){
                if(i+d[j]-1>n) a[i][j]=1e17;
                else a[i][j]=max(a[i][j-1],a[i+d[j-1]][j-1]);
            }
        }
        a2[0][0]=1e17,a[n+1][0]=1e17;
        b[0]=-1e17,b[n+1]=1e17;
        for(int i=1;i<=m;i++){
            cin>>q>>u>>p;
            l2=1,r2=n+1;
            while(l2<=r2){
                z2=(l2+r2)/2;
                if(u<=b[z2]) r2=z2-1;
                else l2=z2+1;
            }
            r2++;
            if(r2==n+1){
                cout<<q<<" ";
                continue;
            }
            if(a[r2][0]<=q){
                l=r2,r=r2,flag=1;
                p-=b[r2]-u;
                if(p<0){
                    cout<<q<<" ";
                    continue;
                }
                q+=a[r2][0];
            }
            else{
                p-=(b[r2]-u)*2;
                if(r2==1){
                    cout<<q<<" ";
                    continue;
                }
                if(a[r2-1][0]<=q){
                    l=r2-1,r=r2-1,flag=0;
                    p-=u-b[r2-1];
                    if(p<0){
                        cout<<q<<" ";
                        continue;
                    }
                    q+=a[r2-1][0];
                }
                else{
                    cout<<q<<" ";
                    continue;
                }
            }
            if(p==0){
                cout<<q<<" ";
                continue;
            }
            while(1){
                if(flag){
                    u=r+1;
                    for(int j=19;j>=0;j--){
                        if(u==n+1) break;
                        if(a[u][j]<=q){
                            u+=d[j];
                        }
                    }
                    if(p<b[u]-b[r]){
                        l2=r,r2=u-1;
                        while(l2<=r2){
                            z2=(l2+r2)/2;
                            if(b[z2]-b[r]<=p) l2=z2+1;
                            else r2=z2-1;
                        }
                        q+=c[l2-1]-c[r];
                        break;
                    }
                    q+=c[u-1]-c[r];
                    p-=b[u]-b[r];
                    r=u-1;
                    if(q>=a[u][0]){
                        q+=a[u][0];
                        r=u;
                    }
                    else{
                        if(a2[l-1][0]>q) break;
                        p-=b[u]-b[l];
                        flag^=1;
                    }
                    if(p<=0) break;
                }
                else{
                    u=l-1;
                    for(int j=19;j>=0;j--){
                        if(u==0) break;
                        if(a2[u][j]<=q){
                            u-=d[j];
                        }
                    }
                    if(p<b[l]-b[u]){
                        l2=u+1,r2=l;
                        while(l2<=r2){
                            z2=(l2+r2)/2;
                            if(b[l]-b[z2]<=p) r2=z2-1;
                            else l2=z2+1;
                        }
                        q+=c[l-1]-c[r2];
                        break;
                    }
                    q+=c[l-1]-c[u];
                    p-=b[l]-b[u];
                    l=u+1;
                    if(q>=a2[u][0]){
                        q+=a2[u][0];
                        l=u;
                    }
                    else{
                        if(a[r+1][0]>q) break;
                        p-=b[r]-b[u];
                        flag^=1;
                    }
                    if(p<=0) break;
                }
            }
            cout<<q<<" ";
        }
        cout<<"\n";
    }
    return 0;
}