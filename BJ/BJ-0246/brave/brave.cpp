#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=205;
LL c,t,n,q,x[N],a[N],qzh[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    for(LL o=1;o<=t;o++){
        cin>>n>>q;
        for(LL i=1;i<=n;i++){
            cin>>a[i];
            qzh[i]=qzh[i-1]+a[i];
        }
        for(LL i=1;i<=n;i++)cin>>x[i];
        x[0]=x[1]-1;x[n+1]=x[n]+1;
        for(LL i=1;i<=q;i++){
            LL b,y,r,k=0,st;
            cin>>b>>y>>r;
            st=lower_bound(x,x+1+n,y)-x+1;
            if(x[st]-y>r||b<a[st]||y>x[n]){
                cout<<b<<" ";
                continue;
            }
            r-=x[st]-y;
            y=st;
            b+=a[y];
            while(1){
                if(!k){
                    LL cnt=b,u=0;
                    for(LL j=y+1;j<=n;j++){
                        if(a[j]>cnt||x[j]-x[y]>r){
                            u=j;
                            break;
                        }
                    }
                    if(!u){
                        cout<<b+qzh[n]-qzh[y]<<" ";
                        break;
                    }
                    if(u==y+1&&r<x[u]-x[y]){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        b+=qzh[u-1]-qzh[y];
                        r-=x[u]-x[y];
                        y=u;
                    }
                }
                else{
                    LL cnt=b,u=0;
                    for(LL j=y-1;j>=1;j--){
                        if(a[j]>cnt||x[y]-x[j]>r){
                            u=j;
                            break;
                        }
                    }
                    if(!u){
                        cout<<b+qzh[y-1]<<" ";
                        break;
                    }
                    if(u==y-1&&r<x[y]-x[u]){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        b+=qzh[y-1]-qzh[u];
                        r-=x[y]-x[u];
                        y=u;
                    }
                }
                k^1;
            }
        }
        cout<<'\n';
    }
    return 0;
}
