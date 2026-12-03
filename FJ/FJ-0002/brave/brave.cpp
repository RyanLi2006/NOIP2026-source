#include<bits/stdc++.h>
const int N=5e5,inf=1e9;
int n,q;
struct node{
    int x,s;
}a[N+5];
int lsh[N+5];
struct nodeqry{
    int l,r,o;
    long long s,t;
}qr[N+5];//s yi chu
long long qz[N+5];
int nxt[N+5],pr[N+5],cl[N+5];
long long gets(int l,int r){return qz[r]-qz[l-1];}
void clean(){
    for(int i=0;i<=n+1;++i)qz[i]=nxt[i]=pr[i]=cl[i]=lsh[i]=0;
}
void subwork(int i,int o){
    if(qr[i].t<0)return;
    if(o==1){
    if(qr[i].o==1&&qr[i].r!=n+1){
        int x=nxt[qr[i].r];
        if(qr[i].t>=a[x].x-a[qr[i].r].x){
            qr[i].t-=(a[x].x-a[qr[i].r].x);
            qr[i].s+=gets(qr[i].r,x-1);
            qr[i].r=x;
            if(qr[i].r!=n+1){
                if(qr[i].s<a[qr[i].r].s)qr[i].o=-qr[i].o,qr[i].t-=(a[qr[i].r].x-a[qr[i].l].x);
                else qr[i].s+=a[qr[i].r].s,++qr[i].r,qr[i].t-=(a[qr[i].r].x-a[qr[i].r-1].x);
            }
        }
        else{
            int tt=std::upper_bound(lsh+1,lsh+n+1,a[qr[i].r].x+qr[i].t)-lsh-1;
            qr[i].s+=gets(qr[i].r,tt);
            qr[i].t=-1;
        }
    }
    }
    else{
    if(qr[i].o==-1&&qr[i].l!=0){
        int x=pr[qr[i].l];
        if(qr[i].t>=a[qr[i].l].x-a[x].x){
            qr[i].t-=(a[qr[i].l].x-a[x].x);
            qr[i].s+=gets(x+1,qr[i].l);
            qr[i].l=x;
            if(qr[i].l!=0){
                if(qr[i].s<a[qr[i].l].s)qr[i].o=-qr[i].o,qr[i].t-=(a[qr[i].r].x-a[qr[i].l].x);
                else qr[i].s+=a[qr[i].l].s,--qr[i].l,qr[i].t-=(a[qr[i].l+1].x-a[qr[i].l].x);
            }
        }
        else{
            int tt=std::lower_bound(lsh+1,lsh+n+1,a[qr[i].l].x-qr[i].t)-lsh;
            qr[i].s+=gets(tt,qr[i].l);
            qr[i].t=-1;
        }
    }
    }
}
void work(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i)scanf("%d",&a[i].s),qz[i]=qz[i-1]+a[i].s;
    a[n+1].x=inf+1;
    a[0].x=-inf-1;
    for(int i=1;i<=n;++i)scanf("%d",&a[i].x),lsh[i]=a[i].x;
    for(int i=1,x;i<=q;++i){
        scanf("%lld%d%lld",&qr[i].s,&x,&qr[i].t);
        qr[i].o=1;
        qr[i].r=std::lower_bound(lsh+1,lsh+n+1,x)-lsh;
        qr[i].l=qr[i].r-1;
        if(qr[i].r==n+1)qr[i].t=-1;
        else qr[i].t-=(lsh[qr[i].r]-x);
        //printf("%d %d %lld\n",qr[i].l,qr[i].r,qr[i].t);
    }
    for(int d=0;d<=30;++d){
        for(int i=1;i<=n;++i){
            if(a[i].s>(1<<d))cl[i]=1;
            else cl[i]=0;
            if(cl[i])pr[i]=i;
            else pr[i]=pr[i-1];
        }
        nxt[n+1]=n+1;
        for(int i=n;i;--i){
            if(cl[i])nxt[i]=i;
            else nxt[i]=nxt[i+1];
        }
        for(int i=1;i<=q;++i)if(qr[i].t>=0&&qr[i].s>=(1<<d)){
            subwork(i,1);
            subwork(i,-1);
            subwork(i,1);
            if(qr[i].l!=0&&qr[i].r!=n+1&&qr[i].s<a[qr[i].l].s&&qr[i].s<a[qr[i].r].s){
                qr[i].t=-1;
            }
        }
    }
    for(int i=1;i<=q;++i){
        printf("%lld ",qr[i].s);
    }
    printf("\n");
}
int caseid,Tcase;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&caseid,&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}