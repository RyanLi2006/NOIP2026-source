#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,t,n,q;
ll suml[N],sumr[N],jl[N],jr[N],lap[N],bef[N];//jl[i]=enemy[i].a-suml[i-1]
ll b,y,r;
ll topl=1,topr=1;
struct __enemy{
    ll a,x;
}enemy[N];
int summ=0;
int f(int x){
    int lll=1,rr=n,opt=n+1;
    while(lll<=rr){
        int mid=(lll+rr)/2;
        if(enemy[mid].x>=x){
            opt=mid;
            rr=mid-1;
        }else lll=mid+1;
    }
    return opt;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
            summ++;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&enemy[i].a);
        for(int i=1;i<=n;i++)
            scanf("%lld",&enemy[i].x);
        jl[n+1]=1e18;
        for(int i=1;i<=n;i++){
            suml[i]=suml[i-1]+enemy[i].a;
            jl[i]=enemy[i].a-suml[i-1];
        }
        jr[0]=1e18;
        for(int i=n;i>=1;i--){
            sumr[i]=sumr[i+1]+enemy[i].a;
            jr[i]=enemy[i].a-sumr[i+1];
        }
        lap[n]=lap[n+1]=n+1;
        for(int i=n-1;i>=1;i--){
            lap[i]=i+1;
            while(lap[i]!=n+1&&jl[lap[i]]<=jl[i])lap[i]=lap[lap[i]];
        }
        bef[1]=0;
        for(int i=2;i<=n;i++){
            bef[i]=i-1;
            while(bef[i]!=0&&jr[bef[i]]<=jr[i])bef[i]=bef[bef[i]];
        }
        while(q--){
            scanf("%lld%lld%lld",&y,&b,&r);
            ll lmax=0,rmax=0;//lmax zuocezuiyuan rmax youcezuiyuan
            int start=f(b);
            rmax=start;
            lmax=start-1;
            r-=(enemy[start].x-b);
            b=start;//xiabiao
            int to=1;//fangxiang
            while(r>=0){
                if(y<enemy[lmax].a&&y<enemy[rmax].a)break;
                if(b>n||b<1)break;
                if(to==1){
                    int lx=b,yb=b;
                    while(yb!=n+1&&lap[yb]>yb&&y+suml[lap[yb]-1]-suml[b-1]>=enemy[lap[yb]].a){
                    yb=lap[yb];
                    }
                    lx=yb;
                    if(lx==n+1){
                        if(enemy[n].x-enemy[b].x<=r)
                        y+=(suml[n]-suml[b-1]);
                    else{
                            int bb=enemy[b].x+r;
                            int ended=f(bb)-1;
                            if(enemy[ended+1].x<=bb)ended++;
                            y+=(suml[ended]-suml[b-1]);
                            break;
                        }
                        break;
                    }else{
                        if(enemy[lx].x-enemy[b].x<=r){

                        y+=(suml[lx-1]-suml[b-1]);
                        r-=(enemy[lx].x-enemy[b].x);
                        }else{
                            int bb=enemy[b].x+r;
                            int ended=f(bb)-1;
                            y+=(suml[bb]-suml[b-1]);
                            break;
                        }
                        rmax=lx;
                        if(enemy[rmax].x-enemy[lmax].x<=r){
                            b=lmax;
                            r-=(enemy[rmax].x-enemy[lmax].x);
                        }
                            else break;
                        to=-1;
                    }
                }else{
                    int rx=b,yb=b;
                    while(yb!=0&&yb>bef[yb]&&y+suml[b]-suml[bef[yb]]>=enemy[bef[yb]].a&&yb!=0){
                    yb=bef[yb];
                    }
                    rx=yb;
                    if(rx==0){
                        if(enemy[b].x-enemy[1].x<=r)
                        y+=(suml[b]-suml[0]);
                        else{
                            int bb=enemy[b].x-r;
                            int ended=f(bb);
                            y+=(suml[b]-suml[bb-1]);
                            break;
                        }
                        break;
                    }else{
                        if(enemy[b].x-enemy[rx].x<=r){
                        y+=(suml[b]-suml[rx]);
                        r-=(enemy[b].x-enemy[rx].x);
                        }else{
                            int bb=enemy[b].x-r;
                            int ended=f(bb);
                            y+=(suml[b]-suml[ended-1]);
                            break;
                        }
                        lmax=rx;
                        if(enemy[rmax].x-enemy[lmax].x<=r){
                            b=rmax;
                            r-=(enemy[rmax].x-enemy[lmax].x);
                        }
                            else break;
                    to=1;
                }

            }
        }for(int i=0;i<=n+1;i++)
                suml[i]=sumr[i]=lap[i]=bef[i]=jl[i]=jr[i]=0;
        printf("%lld ",y);
    }
    printf("\n");
    }
    return 0;
}
