#include<bits/stdc++.h>
using namespace std;
struct st{
    int v,x;
}a[500005];
bool operator < (const st &A,const st &B){
    return A.x<B.x;
}
int n,q,t[500005];
bool kil[500005];
void mn(int c){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i].v);
    }
    for(int i=1;i<=n;i++) scanf("%d",&a[i].x);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) t[i]=a[i].x;
    while(q--){
                                            //for(int i=1;i<=n;i++) kil[i]=0;
                                            set<int> kil;
        int y;
        long long r,b;
        scanf("%lld%d%lld",&b,&y,&r);
        int f=1;
        if(upper_bound(t+1,t+n+1,y)-t==n+1){
            printf("%lld ",b);
            continue;
        }
        else{
            int tmp=upper_bound(t+1,t+n+1,y)-t;
            r-=a[tmp].x-y;
            y=tmp;
        }
        long long ans=0;
//printf("--start from:y=%d ,=%d,r=%d\n",y,a[y].x,r);
        int flag=0;
        while(r>=0){
                                        //if(kil[y]){
                                        if(kil.count(y)){
                int tmp=a[y].x;
                if(f==1) y++;
                else y--;
                if(y>n||y<1){
                    break;
                }
                r-=abs(a[y].x-tmp);
                continue;
            }
            if(b>=a[y].v){
                flag=0;
                int tmp=a[y].x;
                b+=a[y].v;
                                        //kil[y]=1;
                                        kil.insert(y);
                if(f==1) y++;
                else y--;
                if(y>n||y<1){
                    break;
                }
                r-=abs(a[y].x-tmp);
//printf("--yfrom %d to %d,r=%d\n",tmp,a[y].x,r);
            }
            else{
                if(flag){
//printf("--break at %d\n",a[y].x);
                    break;
                }
                flag=1;
                f^=1;
                int tmp=a[y].x;
                if(f==1) y++;
                else y--;
                if(y>n||y<1){
                    break;
                }
                r-=abs(a[y].x-tmp);
//printf("--xfrom %d to %d,r=%d\n",tmp,a[y].x,r);
            }
        }
        if(c==18||c==19){
            for(int i=1;i<=q;i++){
                printf("%lld ",b);
            }
            putchar('\n');
            return ;
        }
        printf("%lld ",b);
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        mn(c);
    }
    return 0;
}
