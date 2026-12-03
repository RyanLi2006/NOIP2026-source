#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int a[N];
int b[N];
int ccc[N];
int ddd[N];
void csh(int x,int y){
    if(x==1){
        for(long long i=1;i<=y;i++){
            if(ddd[i]<0){
                b[-ddd[i]]=ccc[i];
            }else{
                a[ddd[i]]=ccc[i];
            }
        }
    }else{
        for(long long i=0;i<=N;i++){
            a[i]=0;
            b[i]=0;
            ccc[i]=0;
            ddd[i]=0;
        }
    }
}
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        int l=INT_MAX,r=INT_MIN;
        for(long long i=1;i<=n;i++) cin>>ccc[i];
        for(long long i=1;i<=n;i++){
            cin>>ddd[i];
            if(ddd[i]<l) l=ddd[i];
            if(ddd[i]>r) r=ddd[i];
        } 
        csh(1,n);
        for(long long i=1;i<=q;i++){
            long long x,y,z,k=1;
            if(y<0) k=-1;
            cin>>x>>y>>z;
            while(z>0){
                if(y>r+5) break;
                if(y<l-5) break;
                if(y<0){
                    
                    if(b[-y]!=0) x+=b[-y];
                    if(-y-1+k<0){
                        z--;
                        y=0;
                        k=-k;
                    }else{
                        if(b[-y-1+k]==0){
                            z--;
                            y=y+k;
                        }else{
                            z--;
                            y=y+k;
                            if(b[-y-1+k]<=x){
                              x+=b[-y];
                              b[-y]=0;
                            }else{
                               k=-k;
                            }
                        }
                    }
                }else{
                    if(a[y]!=0) x+=a[y];
                    if(y+k<0){
                        z--;
                        y=-1;
                        k=-k;
                    }else{
                        if(a[y+k]==0){
                            
                            z--;
                            y=y+k;
                        }else{
                            z--;
                            y=y+k;
                            if(a[y]<=x){
                                x+=a[y];
                                a[y]=0;
                            }else{
                                k=-k;
                            }
                        }
                    }
                }
                
            }
            cout<<x<<" ";
            csh(1,n);
        }
        csh(0,0);
    }

    return 0;
}