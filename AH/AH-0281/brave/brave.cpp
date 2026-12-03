#include<bits/stdc++.h>
using namespace std;
int a[10000];
int x[10000];
int b[10000],y[10000],r[10000];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n,q;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            cin>>x[i];
        }
        for(int j=1;j<=n;j++){
            cin>>b[j]>>y[j]>>r[j];
        }
        for(int j=1;j<=n;j++){
            for(int i=1;i<=n;i++){
                if(b[j]>=a[y[j]]&&y[j]<x[j]){
                    b[j]+=a[y[j]];
                }else{
                    for(int d=n;d>=1;d--){
                        if(b[j]>=a[y[d]]&&y[j]>x[j]){
                            b[j]+=a[y[d]];
                        }
                    }
                }
            }
        }
    }
    for(int i=1;i<=t;i++){
        for(int j=1;j<=q;j++){
            cout<<b[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
