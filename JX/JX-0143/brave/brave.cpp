#include<bits/stdc++.h>
using namespace std;
#define ll long long
int _,T,n,q,w,z,f=1,g=0,ma=-0x3f3f3f3f,mi=0x3f3f3f3f;
ll t;
bool h[500010];
struct node{
    int w;
    int z;
}a[500010];
int A[500010];
map <int,int> m;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&_,&T);
    while(T--){
        g=0;
        f=1;
        m.clear();
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i].w);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i].z);
            m[a[i].z]=++g;
            A[m[a[i].z]]=a[i].w;
            mi=min(mi,a[i].z);
            ma=max(ma,a[i].z);
        }
        while(q--){
            f=1;

            for(int i=1;i<=g;i++){
                h[i]=1;
            }

            scanf("%d%d%lld",&w,&z,&t);
            for(int i=1;i<=t;i++){
                z+=f;
                if(t>1000){
                   int zw=0,hw=0;
                    for(int i=1;i<=ma-mi;i++){
                        if(m[z-i]>0&&zw==0){
                            zw=A[m[z-i]];
                        }
                        if(m[z+i]>0&&hw==0){
                            hw=A[m[z+i]];
                        }
                        if(zw>0&&hw>0){
                            break;
                        }
                    }
                    if(w<hw&&w<zw){
                        break;
                    }
                }



                if(z>ma||z<mi){
                    break;
                }

                if(m[z]>0&&h[m[z]]){
                    if(A[m[z]]>w){
                        f=-f;
                    }
                    else{
                        w+=A[m[z]];
                        h[m[z]]=0;
                    }
                }

            }
            printf("%d ",w);
        }
        printf("\n");
    }
    return 0;
}
