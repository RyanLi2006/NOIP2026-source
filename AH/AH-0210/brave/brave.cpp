#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b[500005],r[500005],y[500005],vis[500005],h[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            long long l=1,ss=b[i],t=0,flag=0;
            memset(vis,0,sizeof(vis));
            while(t<=r[i]&&!flag){
                if(l==1){
                    for(int j=1;j<=n;j++){
                        if(x[j]<y[i]) continue;
                        if(x[j-1]<y[i]){
                            t+=x[j]-y[i];
                        }else t+=x[j]-x[j-1];
                        if(r[i]<t) break;
                        if(ss>=a[j]&&!vis[j]) ss+=a[j],vis[j]=1;
                        else{
                            l=-1;
                            t+=x[j]-y[i];
                            if(h[j]) flag=1;
                            h[j]++;
                            break;
                        }
                        //cout<<j<<" "<<t<<" "<<ss<<" "<<vis[j]<<endl;
                    }
                    if(l==1&&t<=r[i]) break;
                }else{
                    for(int j=n;j>=1;j--){
                        if(y[i]<x[j]) continue;
                        if(y[i]<x[j+1]) t+=y[i]-x[j];
                        else t+=x[j+1]-x[j];
                        if(r[i]<t) break;
                        if(ss>=a[j]&&!vis[j]) ss+=a[j],vis[j]=1;
                        else{
                            l=1;
                            t+=y[i]-x[j];
                            break;
                        }
                        //cout<<j<<" "<<t<<" "<<ss<<endl;
                    }
                    if(l==-1&&t<=r[i]) break;
                }
            }
            if(x[1]-y[i]>r[i] || y[i]-x[n]>r[i]) cout<<b[i]<<" ";
            else cout<<ss<<" ";
        }
        cout<<endl;
    }
    return 0;
}
