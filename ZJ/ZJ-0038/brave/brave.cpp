#include<bits/stdc++.h>
#define int long long
#define For(i,l,r) for(int i=l;i<=r;i++)
using namespace std;
int rd(){
    char c=getchar();int x=0,f=0;
    while(c<'0'||c>'9') f=(c=='-'),c=getchar();
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
const int N=5e5+10;
int a[N],x[N],s[N],n,q,lg[N],flg[N];
struct ST{
    int st[N][20];
    int qq(int l,int r){
        int k=lg[r-l+1];
        return max(st[l][k],st[r-(1<<k)+1][k]);
    }
    void init(){
        For(j,1,20){
            For(i,1,n-(1<<j)+1){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }
    }
}s1,s2;
int gtlst(int y){
    int l=1,r=n,lst=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]>y) lst=mid,r=mid-1;
        else l=mid+1;
    }
    return lst;
}
int gtpre(int y){
    int l=1,r=n,pre=-1;
     while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]<y) pre=mid,l=mid+1;
        else r=mid-1;
    }
    return pre;
}
void solve1(){
    n=rd();q=rd();
    lg[1]=0;
    For(i,1,n) lg[i]=lg[i>>1]+1;
    For(i,1,n) a[i]=rd(),s[i]=s[i-1]+a[i];
    For(i,1,n) x[i]=rd();
    For(i,1,n){
        s1.st[i][0]=a[i]-s[i-1];
        s2.st[i][0]=a[i]+s[i-1];
    }
    s1.init();
    s2.init();
    For(k,1,q){
        int v=rd(),y=rd(),b=rd();
        int tp=0,nl=-1,nr=-1,np=-1;
        int lst=gtlst(y),pre=gtpre(y);
        if(lst==-1||(x[lst]-y)>b){
            printf("%lld ",v);
            continue;
        }
        b-=(x[lst]-y);
        np=lst;
        // printf("%lld %lld\n",v,a[lst]);
        if(a[lst]<=v){
            // puts("!!!");
            v+=a[lst];
            // printf("%lld %lld\n",v,a[lst]);
            nl=lst,nr=lst;
        }else{
            if(pre==-1||((x[np]-x[pre])>b)||(a[pre]>v)){
                printf("%lld ",v);
                continue;
            }
            nl=pre;nr=pre;
            b-=(x[np]-x[pre]);
            v+=a[pre];
            np=pre;
            tp=1;
        }
        // printf("!%lld %lld %lld pr%lld lst%lld %lld\n",k,np,v,pre,lst,b);
        int lll=1;
        while(1){
            int lst=gtlst(x[nl]),pre=gtpre(x[nr]);
            if(lst!=-1&&pre!=-1&&(a[pre]>v)&&(a[lst]>v)) break;
            // puts("!!!");
            int l,r;
            if(tp==0){
                if((x[nr]-x[np])>b) break;
                b-=(x[nr]-x[np]);
                np=nr;
                if(np==n) break;
                l=np+1,r=n;int to=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(s1.qq(np+1,mid)>(v-s[np])) to=mid,r=mid-1;
                    else l=mid+1;
                }
                l=np+1,r=n;int mx=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if((x[mid]-x[np])<=b) mx=mid,l=mid+1;
                    else r=mid-1;
                }
                // printf("!%lld %lld\n",to,mx);
                if(to==-1){
                    if(mx==-1) break;
                    v+=(s[mx]-s[np]);
                    break;
                }else{
                    if(mx<to){
                        v+=(s[mx]-s[np]);
                        break;
                    }else{
                        nr=to-1;
                        b-=(x[to]-x[np]);
                        v+=(s[to-1]-s[np]);
                        np=to;
                        tp=1;
                    }
                }
            }else{
                if((x[np]-x[nl])>b) break;
                b-=(x[np]-x[nl]);
                np=nl;
                if(np==1) break;
                l=1,r=np-1;int to=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(s2.qq(mid,np-1)>(v+s[np])) to=mid,l=mid+1;
                    else r=mid-1;
                }
                l=1,r=np-1;int mx=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if((x[np]-x[mid])<=b) mx=mid,r=mid-1;
                    else l=mid+1;
                }
                // printf("%lld %lld %lld %lld\n",mx,to,v,np);
                if(to==-1){
                    if(mx==-1) break;
                    v+=(s[np-1]-s[mx-1]);
                    break;
                }else{
                    if(mx>to){
                        v+=(s[np-1]-s[mx]);
                        break;
                    }else{
                        nr=to+1;
                        b-=(x[np]-x[to]);
                        v+=(s[np-1]-s[to]);
                        np=to;
                        tp=0;
                    }
                }
            }
            // printf("%lld %lld\n",)
        }
        printf("%lld ",v);
    }
    printf("\n");
}
void solve2(){
    n=rd();q=rd();
    lg[1]=0;
    For(i,1,n) lg[i]=lg[i>>1]+1;
    For(i,1,n) a[i]=rd(),s[i]=s[i-1]+a[i];
    For(i,1,n) x[i]=rd();
    For(i,1,n) s1.st[i][0]=a[i]-s[i-1];
    s1.init();
    For(k,1,q){
        int v=rd(),y=rd(),b=rd();
        int tp=0,nl=-1,nr=-1;
        For(i,1,n) flg[i]=1;
        int ll=1;
        while(1){
            if(tp==0){
                int l=1,r=n,lst=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(x[mid]>y) lst=mid,r=mid-1;
                    else l=mid+1;
                }
                if(lst==-1||((x[lst]-y)>b)) break;
                b-=(x[lst]-y);
                y=x[lst];
                if(a[lst]>v) tp=1;
                else{
                    if(flg[lst]) v+=a[lst];
                    flg[lst]=0;
                }
            }else{
                int l=1,r=n,pre=-1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(x[mid]<y) pre=mid,l=mid+1;
                    else r=mid-1;
                }
                if(pre==-1||(y-x[pre])>b) break;
                b-=(y-x[pre]);
                y=x[pre];
                if(a[pre]>v) tp=0;
                else{
                    if(flg[pre]) v+=a[pre];
                    flg[pre]=0;
                }
            }
        }
        printf("%lld ",v);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        if(c==1||c==4||c==5||c==6) solve2();
        else solve1();
    }
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/