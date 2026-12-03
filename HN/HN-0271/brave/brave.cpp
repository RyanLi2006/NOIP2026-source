#include<bits/stdc++.h>
using namespace std;
long long a[500200],x[500200];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        long long n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++){
            long long b,y,r,u=0,y1,b1,z,y2=1;
            cin>>b>>y>>r;
            y1=y;
            b1=b;
            z=n;
            for(int j=n;j>=1;j--)
            {
                if(y<x[j]){
                    u=1;
                    z=j;
                }
            }
            for(int k=1;k<=r;k++){
                if(u==1) {
                    y++;
                    for(int j=z;j<=n;j++){
                        if(y==x[j]){
                            if(b>=a[j]){
                                b=b+a[j];
                                z=j;
                                break;
                            }
                            else{
                                u=0;
                                if(b==b1&&y2==1){
                                    y=y1;
                                    y2=0;
                                    i=1;
                                }
                            }
                            z=j;
                        }
                    }
                }
                else if(u==0){
                    y--;
                    for(int j=z;j>=1;j--){
                        if(x[j]==y){
                            if(b>=a[j]){
                                b=b+a[j];
                                z=j;
                                u=0;
                                break;
                            }
                            u=1;
                            z=j;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
