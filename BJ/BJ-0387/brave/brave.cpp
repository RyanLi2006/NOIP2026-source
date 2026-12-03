#include<bits/stdc++.h>
using namespace std;
typedef long long l;
const int N=500005;
struct mons{
    l x,gj,gl;//位置 攻击力 距离上一个未被打败的怪兽的距离
}a[N];
int c,T,n,q,w=n+1;
l b,y,r,ansa;//攻击力 坐标 挑战时长
l calc(){
    int c=1,wan=0;
    if(w==n+1||r<a[w].x-y){
        return b;
    }
    r-=abs(a[w].x-y);
    while(r>=0){
        y=a[w].x;
        if(b>=a[w].gj){
            b+=a[w].gj;
            a[w].gj=0;
            wan=0;
        }
        else if(b<a[w].gj){
            c=-c;
            wan++;
        }
        w+=c;
        if((w==0&&c==-1)||(w==n+1&&c==1)||wan>=2) return b;
        r-=abs(a[w].x-y);
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) a[i].gj=a[i].x=a[i].gl=0;
        for(int i=1;i<=n;i++) scanf("%lld",&a[i].gj);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].x);
            if(i>=2) a[i].gl=a[i].x-a[i-1].x;
        }
        for(int i=1;i<=q;i++){
            ansa=0;
            w=n+1;
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int j=1;j<=n;j++){
                if(a[j].x>y){
                    w=j;
                    break;
                }
            }
            ansa=calc();
            printf("%lld ",ansa);
        }
        printf("\n");
    }
    return 0;
}
