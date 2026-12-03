#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long b,y,r,a[600000],x[600000];
int bj[600000],bj2;
int fx=1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            for(int j=1;j<=n;j++){
                bj[j]=0;
            }
            fx=1;
            cin>>b>>y>>r;
            int i;
            for(i=1;i<=n;i++){
                if(x[i]>y) break;
            }
            while(r>0){
                r-=abs(x[i]-y);
                if(r<0) break;
                y=x[i];
                if(b>=a[i]){
                    b+=a[i];
                    bj[i]=1;
                    while(bj[i]==1){
                        i+=fx;
                        if(i==0||i==n+1){
                            bj2=1;
                            break;
                        }
                    }
                }
                else{
                    fx=0-fx;
                    i+=fx;
                    if(i==0||i==n+1) break;
                    while(bj[i]==1){
                        i+=fx;
                        if(i==0||i==n+1){
                            bj2=1;
                            break;
                        }
                    }
                }
                if(bj2==1){
                    bj2=0;
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
