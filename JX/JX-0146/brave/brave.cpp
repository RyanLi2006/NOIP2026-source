#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
int a[N],b[N],ct[N];
inline long long read(){
    long long f=1,x=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}
int find(int x,int y){
    int l=1,r=y,mid;
    while(l<=r){
        mid=(l+r)/2;
        if(b[mid-1]>x) r=mid;
        else if(b[mid]<x) l=mid;
        else return mid;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) b[i]=read();
        while(q--){
            int wy=1,gg,lu,t,L=1e9+10,R=1e9+10,k;
            gg=read();
            lu=read();
            t=read();
            if(b[n]<lu){
                printf("%d ",gg);
                continue;
            }
            if(b[1]<lu) k=find(lu,n);
            else k=1;
            if(b[k]-lu>t){
                printf("%d ",gg);
                continue;
            }
            t-=b[k]-lu;
            if(a[k]<=gg){
                L=k;
                R=k;
                gg+=a[k];
            }
            else wy*=-1;
            for(int i=k+wy;i<=n;i+=wy){
                if(a[i]<=gg&&(L>i||R<i)){
                    gg+=a[i];
                    if(L==1e9){
                        L=i;
                        R=i;
                    }
                    else if(R<i) R=i;
                    else if(L>i) L=i;
                }
                else if(a[i]>gg) wy*=-1;
                if(i==1&&wy==-1){
                    printf("%d ",gg);
                    break;
                }
                else if(i==n&&wy==1){
                    printf("%d ",gg);
                    break;
                }
                if(wy==1){
                    if(b[i+1]-b[i]>t){
                        printf("%d ",gg);
                        break;
                    }
                    else t-=b[i+1]-b[i];
                }
                else{
                    if(b[i]-b[i-1]>t){
                        printf("%d ",gg);
                        break;
                    }
                    else t-=b[i]-b[i-1];
                }
            }
        }
        printf("\n");
    }
    return 0;
}
