#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-48;
        ch=getchar();
    }
    return f*x;
}
int a[5000005];
int x[5000005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    c=read();
    t=read();
    while(t--){
        int n,q;
        n=read();
        q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        x[0]=x[n+1]=1e9;
        while(q--){
            int b,y,tim;
            b=read();
            y=read();
            tim=read();
            int l=0,r=n+1;
            bool f=1;
            bool v1=0,v2=0;
            while(l!=r-1){
                int mid=(l+r)>>1;
                if(x[mid]>y){
                    r=mid;
                }else{
                    l=mid;
                }
                // cout<<l<<" "<<r<<endl;
            }
            
            while(1){
                if(f==1){
                    if(x[r]-y<=tim){
                        tim-=x[r]-y;
                        y=x[r];
                        if(b>=a[r]){
                            v1=0;
                            v2=0;
                            b+=a[r];
                            r++;
                            // cout<<y<<"  ";
                            if(r>n){
                                cout<<b<<" ";
                                break;
                            }
                        }else{
                            f=0;
                            v2=1;
                            if(v1&&v2){
                                cout<<b<<" ";
                                break;
                            }
                        }
                    }else{
                        cout<<b<<" ";
                        break;
                    }
                }else{
                    if(y-x[l]<=tim){
                        tim-=y-x[l];
                        y=x[l];
                        if(b>=a[l]){
                            v1=0;
                            v2=0;
                            b+=a[l];
                            // cout<<y<<"  ";
                            l--;
                            if(l==0){
                                cout<<b<<" ";
                                break;
                            }
                        }else{
                            f=1;
                            v1=1;
                            if(v1&&v2){
                                cout<<b<<" ";
                                break;
                            }
                        }
                    }else{
                        cout<<b<<" ";
                        break;
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
