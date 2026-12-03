
#include<bits/stdc++.h>
using namespace std;
long long a[500009];
int x[500009],b[500009],y[500009],r[500009],d[500009],d2[500009];
bool z[500009],z2[500009];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        bool z[500009]={0},z2[500009]={0};
        long long  n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
             if(x[i]>=0){
                z[x[i]]=true;
                d[x[i]]=i;
             }else{
                 z2[-x[i]]=true;
                d2[-x[i]]=i;
            }
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];

        }
        for(int j=1;j<=q;j++){
            bool z1[500009]={0};
            bool z3[500009]={0};
            int f=1,f1=0;
            long long h=y[j];
            long long g=b[j];
            for(int i=1;i<=r[j];i++){
                h+=f;
                if(h>x[n] && f==1)break;
                if(h<x[1] && f==-1) break;
                if(h>=0){
                    if(z[h]==true && z1[h]==0){
                        if(g>=a[d[h]]){
                            g+=a[d[h]];
                            z1[h]=1;
                            if(f1==1) f1=0;
                        } else {
                        f=-f;
                        if(f1==1) break;
                        f1=1;
                        }
                    }
                }else{
                    if(z2[-h]==true && z3[-h]==0){
                        if(g>=a[d2[-h]]){
                            g+=a[d2[-h]];
                            z3[-h]=1;
                            if(f1==1) f1=0;
                        } else {
                            f=-f;
                            if(f1==1) break;
                            f1=1;
                        }
                    }

                }
            }
            cout<<g<<" ";
        }
        cout<<endl;
    }

    return 0;
}

