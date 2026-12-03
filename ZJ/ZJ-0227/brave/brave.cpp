#include<bits/stdc++.h>
#define int long long
using namespace std;
#define N 500007

int read(){int x=0,f=1;char c=getchar();while(!isdigit(c))c-'-'?:(f=-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return f*x;}

struct Nanamine_Sakura{int val,x;bool operator<(const Nanamine_Sakura &b)const{return x<b.x;}}a[N];
int pre[N],cf1[N],cf2[N];
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
void MAIN(){

    int n=read(),q=read();
    //先输入攻击力 再输入坐标
    pre[0]=cf1[0]=cf2[n+1]=0;
    a[0].val=a[n+1].val=0;
    for(int i=1;i<=n;i++)a[i].val=read(),pre[i]=pre[i-1]+a[i].val,cf1[i]=max(cf1[i-1],a[i].val-a[i-1].val);
    for(int i=1;i<=n;i++)a[i].x=read();
    for(int i=n;i>=1;i--)cf2[i]=max(cf2[i+1],a[i].val-a[i+1].val);

    // printf("pre:");for(int i=1;i<=n;i++)printf("%d ",pre[i]);puts("");
    // printf("cf1:");for(int i=1;i<=n;i++)printf("%d ",cf1[i]);puts("");
    // printf("cf2:");for(int i=1;i<=n;i++)printf("%d ",cf2[i]);puts("");
    

    sort(a+1,a+1+n);
    // for(int i=1;i<=n;i++)printf("%lld ",a[i].x);puts("");

    while(q--){
        int b=read(),x=read(),t=read(),face=1;//1 right, 0 left
        if(x>a[n].x){printf("%lld ",b);continue;}
        // int l=1,r=n;
        Nanamine_Sakura tmp;tmp.x=x;
        int r=upper_bound(a+1,a+1+n,tmp)-a,l=r-1;
        // printf("[%lld,%lld]\n",l,r);
        // for(int mid=(l+r)>>1;l<=r;a[mid].x>x?:);
        // l=r-1;
        int cntr=n-r+1,cntl=l;
        bool flagl=0,flagr=0;
        while(1){
            // printf("%lld %lld %lld %lld\n",face,t,b,x);
            if(face){
                if(!cntr)break;
                if(a[r].x-x>t)break;
                t-=(a[r].x-x),x=a[r].x;
                if(b>=a[r].val)b+=a[r].val,cntr--,r++,flagl=0;
                else{
                    if(flagl)break;
                    else face=0,flagr=1;
                }
            }else{
                if(!cntl)break;
                if(x-a[l].x>t)break;
                t-=(x-a[l].x),x=a[l].x;
                if(b>=a[l].val)b+=a[l].val,cntl--,l--,flagr=0;
                else{
                    if(flagr)break;
                    else face=1,flagl=1;
                }
            }
        }
        printf("%lld ",b);
    }

    
    puts("");

    for(int i=1;i<=n;i++)a[i]={0,0};

    return ;
}
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;

void MAIN2(){

    int n=read(),q=read();
    //先输入攻击力 再输入坐标
    pre[0]=cf1[0]=cf2[n+1]=0;
    a[0].val=a[n+1].val=0;
    for(int i=1;i<=n;i++)a[i].val=read(),pre[i]=pre[i-1]+a[i].val,cf1[i]=max(cf1[i-1],a[i].val-a[i-1].val);
    for(int i=1;i<=n;i++)a[i].x=read();
    for(int i=n;i>=1;i--)cf2[i]=max(cf2[i+1],a[i].val-a[i+1].val);

    // printf("pre:");for(int i=1;i<=n;i++)printf("%d ",pre[i]);puts("");
    // printf("cf1:");for(int i=1;i<=n;i++)printf("%d ",cf1[i]);puts("");
    // printf("cf2:");for(int i=1;i<=n;i++)printf("%d ",cf2[i]);puts("");
    

    sort(a+1,a+1+n);
    while(q--){
        int b=read(),x=read(),t=read(),face=1;//1 right, 0 left
        if(x>a[n].x){printf("%lld ",b);continue;}
        // int l=1,r=n;
        Nanamine_Sakura tmp;tmp.x=x;
        int rr=upper_bound(a+1,a+1+n,tmp)-a,ll=rr-1;
        // printf("[%lld,%lld]\n",ll,rr);
        // for(int mid=(l+r)>>1;l<=r;a[mid].x>x?:);
        // l=r-1;
        int cntr=n-rr+1,cntl=ll,pr=ll;
        bool flagl=0,flagr=0;
        while(1){
            // puts("fff");
            // printf("%lld %lld %lld %lld\n",face,t,b,x);
            if(face){
                if(!cntr)break;
                // Nanamine_Sakura tmp;tmp.x=x+t;
                // int l=1,r=n;for(int mid=l+r>>1;l<=r;a[mid].x>x+t?r=mid-1:l=mid+1);
                // int tr=l;
                // l=1,r=x;for(int mid=l+r>>1;l<=r;cf1[mid]<=b?r=mid-1:l=mid+1);
                // int cr=l;
                int tr=upper_bound(a+1,a+1+n,tmp)-a;
                int cr=upper_bound(cf1+rr,cf1+n+1,b)-cf1;

                // printf("[tr:%d,cr:%d]\n",tr,cr);

                if(tr<cr){
                    b+=pre[tr]-pre[rr];
                    break;
                }else{
                    if(cr-1==pr&&flagl)break;
                    t-=a[cr].x-x;
                    b+=pre[cr-1]-pre[rr-1];
                    x=a[cr].x;
                    cntr-=cr-rr;
                    rr=pr=cr;
                    flagr=1;
                    face=0;
                }
            }else{
                if(!cntl)break;
                Nanamine_Sakura tmp;tmp.x=x-t;
                // int tl=upper_bound(a+1,a+1+n,tmp)-a;
                // int cl=upper_bound(cf2+r,cf2+n+1,b)-cf2;
                int l=1,r=n;for(int mid=l+r>>1;l<=r;a[mid].x>=x-t?r=mid-1:l=mid+1);
                int tl=r;
                l=1,r=x;for(int mid=l+r>>1;l<=r;cf2[mid]<=b?r=mid-1:l=mid+1);
                int cl=l;
                if(cl<tl){
                    b+=pre[pr]-pre[tl];
                    break;
                }else{
                    if(cl+1==pr&&flagr)break;
                    t-=x-a[cl].x;
                    b+=pre[ll]-pre[cl];
                    x=a[cl].x;
                    cntl-=ll-cl;
                    ll=pr=cl;
                    flagl=1;
                    face=1;
                }
            }
        }
        printf("%lld ",b);
    }
    
    puts("");

    for(int i=1;i<=n;i++)a[i]={0,0};

    return ;
}


signed main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int id=read(),test_time=1;
    test_time=read();
    while(test_time--)MAIN();//多测要清空;
    
    return 0;
}
/*
T2这么简单？
我是不是想错了？
ooo我是想错了……
不对啊，还是好简单？
哦哦哦，还是想错了……
*/
