#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int c,t,n,q,maxa;
int a[500005],x[500005],sa[500005],tcnt;
inline int ef1(int y){
    int l=1;
    int r=n;
    int efans=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]>=y){
            r=mid-1;
            efans=mid;
        }
        else{
            l=mid+1;
        }
    }
    return efans;
}
inline int ef2(int id,int r1,int sx){
    int l=id;
    int r=sx;
    int efans=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]-x[id]<=r1){
            efans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    return sa[efans]-sa[id-1];
}
inline int ef3(int id,int r1){
    int l=1;
    int r=id;
    int efans=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[id]-x[mid]<=r1){
            efans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    return sa[id]-sa[efans-1];
}
int ST[500005][22],Lg[500005];//20
inline int s_query(int l,int r){
    int len=r-l+1;
    return max(ST[l][Lg[len]],ST[r-(1<<Lg[len])+1][Lg[len]]);
}
inline int ef4(int b){
    int l=1;
    int r=n;
    int efans=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        /*if(tcnt==99965){
            printf("mid:%lld s_query:%lld\n",mid,s_query(1,mid));
        }*/
        if(b>=s_query(1,mid)){
            efans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    return efans;
}
inline int calc(int b,int y,int r){
    bool fx=true;
    int id=ef1(y);
    if(id==-1){
        return b;
    }
    if(id==1){
        int jd=ef4(b);
        if(jd==-1){
            return b;
        }
        r=r-(x[1]-y);
        if(r<0){
            return b;
        }
        b+=ef2(1,r,jd);
        return b;
    }
    int zxl=id-1;
    int zxr=id;
    r=r-(x[id]-y);
    if(r<0){
        return b;
    }
    int fz=0;
    while(true){
        //printf("b:%d zxl:%d zxr:%d\n",b,zxl,zxr);
        if(fx){
            if(b>=a[zxr]){
                b+=a[zxr];
                zxr++;
                fz=0;
                if(zxr>n){
                    return b;
                }
                r=r-(x[zxr]-x[zxr-1]);
                if(r<0){
                    return b;
                }
                if(b>=maxa){
                    b+=ef2(zxr,r,n);
                    return b;
                }
            }
            else{
                fx=false;
                r=r-(x[zxr]-x[zxl]);
                if(r<0){
                    return b;
                }
                fz++;
                if(fz==2){
                    return b;
                }
            }
        }
        else{
            if(zxl<1){
                return b;
            }
            if(b>=a[zxl]){
                b+=a[zxl];
                zxl--;
                fz=0;
                if(zxl<1){
                    return b;
                }
                r=r-(x[zxl+1]-x[zxl]);
                if(r<0){
                    return b;
                }
                if(b>=maxa){
                    b+=ef3(zxl,r);
                    return b;
                }
            }
            else{
                fx=true;
                r=r-(x[zxr]-x[zxl]);
                if(r<0){
                    return b;
                }
                fz++;
                if(fz==2){
                    return b;
                }
            }
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    tcnt=1;
    while(t--){
        scanf("%lld%lld",&n,&q);
        maxa=0;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sa[i]=sa[i-1]+a[i];
            maxa=max(maxa,a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        Lg[1]=0;
        for(int i=1;i<=n;i++){
            ST[i][0]=a[i]-sa[i-1];
            if(i!=1){
                Lg[i]=Lg[i-1];
                if((1<<(Lg[i]+1))==i){
                    Lg[i]++;
                }
            }
        }
        for(int j=1;j<=20;j++){
            for(int i=1;i<=n;i++){
                ST[i][j]=ST[i][j-1];
                if(i+(1<<(j-1))<=n){
                    ST[i][j]=max(ST[i][j],ST[i+(1<<(j-1))][j-1]);
                }
            }
        }
        /*if(tcnt==99965){
            printf("%lld %lld\n",n,q);
            for(int i=1;i<=n;i++){
                printf("%lld ",a[i]);
            }
            printf("\n");
            for(int i=1;i<=n;i++){
                printf("%lld ",x[i]);
            }
            printf("\n");
        }*/
        for(int i=1;i<=q;i++){
            int b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int ans=calc(b,y,r);
            /*if(tcnt==99965){
                printf("%lld %lld %lld\n",b,y,r);
            }*/
            printf("%lld ",ans);
        }
        printf("\n");
        tcnt++;
    }
    return 0;
}
/*
6 6
2 16 13 26 1 15 
367210202 367210204 367210221 367210232 367210234 367210242 
20 367210217 921
20 367210255 99
12 367210193 726
19 367210183 860
4 367210198 814
3 367210238 697

*/