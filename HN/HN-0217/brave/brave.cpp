#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r,fx=1,w,gu,ww;
int a[20005],x[20005],o[200005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(;t>=1;t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            o[i]=0;
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(;q>=1;q--){
            gu=1;
            cin>>b>>y>>r;
            ww=0;
            fx=1;
            for(;r>=0;){
            if(r==8){
                    w=0;
            }
                ww=0;
                if(fx==-1){
                    for(int i=1;i<=n;i++){
                        if(x[i]<=y&&o[i]!=-1){
                            w=i;
                            ww=1;
                        }
                        else{
                            break;
                        }
                    }
                }
                else{
                    for(int i=n;i>=1;i--){
                        if(x[i]>=y&&o[i]!=-1){
                            w=i;
                            ww=1;
                        }
                        else{
                            break;
                        }
                    }
                }
                if(ww==0){
                    break;
                }
                if(r>=abs(x[w]-y)){
                    r-=abs(x[w]-y);
                }
                else{
                    break;
                }
                y=x[w];
                if(b>=a[w]&&a[w]!=-1){
                    b+=a[w];
                    o[w]=-1;
                    gu=1;
                }
                else{
                    if(gu==0){
                        break;
                    }
                    gu=0;
                    fx*=-1;
                    y+=fx;
                    r--;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
