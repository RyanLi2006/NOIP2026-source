#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int M=5e5+5;
    int a[M];
    int x[M];
    bool f[M];
int main(){
    freopen("brave1.in","r",stdin);
    //freopen("brave.out","w",stdout);

    int c,t,n,q,y;
    bool to,w;
    ll b,r;
    scanf("%d %d",&c,&t);
    int p;
    while(t--){
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            f[i]=1;
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        for(int i=1;i<=q;i++){
            scanf("%lld %d %lld",&b,&y,&r);
            to=1;
            w=1;
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            p=0;
            for(;p<n;){
                p++;
                if(y<x[p]){
                    r-=x[p]-y;
                    break;
                }
            }
            if(b>=a[p]){
                b+=a[p];
                w=1;
            }
            else{
               w=0;
               to=0;
            }
            for(;p<=n&&p>=1;){
                if(to){
                    p++;
                    if(p>n||r<x[p]-x[p-1]){
                        printf("%lld\n",b);
                        break;
                    }
                    else{
                        if(b>=a[p]){
                            if(f[p]){
                                continue;
                            }
                            b+=a[p];
                            w=1;
                            f[p]=1;
                        }
                        else{
                            if(w){
                                w=0;
                                to=0;
                            }
                            else{
                                printf("%lld ",b);
                                break;
                            }
                        }
                    }
                }
                else{
                    p--;
                    if(p<1||r<x[p+1]-x[p]){
                        printf("%lld ",b);
                        continue;
                    }
                    else{
                        if(b>=a[p]){
                            if(f[p]){
                                continue;
                            }
                            b+=a[p];
                            w=1;
                            f[p]=1;
                        }
                        else{
                            if(w){
                                w=0;
                                to=1;
                            }
                            else{
                                printf("%lld ",b);
                                break;
                            }
                        }
                    }
                }
            }

        }
        printf("\n");
    }
    return 0;
}
