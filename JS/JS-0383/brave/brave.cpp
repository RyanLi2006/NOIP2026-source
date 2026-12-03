#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    int n,q;
    int b,y,tm,l,r;
    cin>>c>>t;
    if(c>=15 && c<=17){
        while(t--){
            cin>>n>>q;
            int a[n+1],x[n+2];
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            while(q--){
                cin>>b>>y>>tm;
                for(int i=1;i<=n;i++){
                    if(b>=a[i]) b+=a[i];
                    else break;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    else{
        while(t--){
            cin>>n>>q;
            int a[n+1],x[n+2];
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            x[0]=-0x3f3f3f3f3f3f3f3f;
            x[n+1]=0x3f3f3f3f3f3f3f3f;
            while(q--){
                cin>>b>>y>>tm;
                l=y,r=y;
                int lm,rm;
                for(int i=1;i<=n;i++){
                    if(x[i]<y){
                        l=i;
                        lm=i;
                    }
                    if(x[i]>y && x[i-1]<y){
                        r=i;
                    }
                }
                if(y<x[1]){
                    lm=0;
                }
                if(y>x[n]){
                    rm=0;
                }else{
                    rm=n-lm;
                }
                int fd=1;
                while(((fd==1 && rm>0) || (fd==-1 && lm>0)) && tm>0){
                    while(tm>0 && fd==1 && rm>0){
                        tm-=x[r]-y;
                        y=x[r];
                        if(tm>=0){
                            if(b>=a[r]){
                                b+=a[r];
                                rm--;
                                r++;
                            }else{
                                fd*=-1;
                            }
                        }
                    }
                    while(tm>0 && fd==-1 && lm>0){
                        tm-=y-x[l];
                        y=x[l];
                        if(tm>=0){
                            if(b>=a[l]){
                                b+=a[l];
                                lm--;
                                l--;
                            }else{
                                fd*=-1;
                            }
                        }

                    }
                    if(tm>=0 && a[l]>b && a[r]>b){
                        break;
                    }

                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
