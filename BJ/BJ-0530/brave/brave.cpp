#include<bits/stdc++.h>
using namespace std;
#define ls node*2
#define rs node*2+1
const int N=5e5+10;
int s,_;
int n,q;
long long a[N];
long long x[N];
long long sum[N];
long long mn[N];
struct Tree{
    int l,r;
    long long sum;
    long long lmn,rmn;
}T[4*N];
inline void up(int node){
    T[node].sum=T[ls].sum+T[rs].sum;
    T[node].lmn=max(T[ls].lmn,T[rs].lmn-T[ls].sum);
    T[node].rmn=max(T[rs].rmn,T[ls].rmn-T[rs].sum);
    return;
}
inline void build(int node,int l,int r){
    T[node].l=l;
    T[node].r=r;
    if(l==r){
        T[node].sum=a[l];
        T[node].lmn=T[node].rmn=a[l];
    }else{
        int mid=(l+r)/2;
        build(ls,l,mid);
        build(rs,mid+1,r);
        up(node);
    }
    return;
}
inline Tree ask(int node,int l,int r){
    if(r<l){
        Tree ans;
        ans.l=ans.r=0;
        ans.sum=0;
        ans.lmn=0;
        ans.rmn=0;
        return ans;
    }
    if(l<=T[node].l&&T[node].r<=r){
        return T[node];
    }
    int mid=(T[node].l+T[node].r)/2;
    if(r<=mid) return ask(ls,l,r);
    if(l>mid) return ask(rs,l,r);
    Tree ji=ask(ls,l,r);
    Tree ji2=ask(rs,l,r);
    Tree ans;
    ans.l=ans.r=0;
    ans.sum=ji.sum+ji2.sum;
    ans.lmn=max(ji.lmn,ji2.lmn-ji.sum);
    ans.rmn=max(ji2.rmn,ji.rmn-ji2.sum);
    return ans;
}
long long w;
bool ji,flag;
char ss;
long long read(){
    w=0;
    ji=0;
    flag=0;
    while(1){
        ss=getchar_unlocked();
        if(ss=='-') ji=1;
        else if(isdigit(ss)){
            w=(w<<1)+(w<<3)+ss-'0';
            flag=1;
        }else if(flag) break;
    }
    if(ji) w=-w;
    return w;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    s=read();
    _=read();
    while(_--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        if(s<=9){
            while(q--){
                long long nw,y,t;
                nw=read();
                y=read();
                t=read();
                int l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(x[mid]<y) l=mid;
                    else r=mid-1;
                }
                r=l+1;
                bool f=1;
                while(t && ((l>0 && a[l]<=nw) || (r<=n && a[r]<=nw))){
                    if(f){
                        if(r>n) break;
                        t-=x[r]-y;
                        y=x[r];
                        if(t<0) break;
                        if(a[r]<=nw){
                            nw+=a[r];
                            r++;
                        }
                        else{
                            f=0;
                        }
                    }else{
                        if(l<=0) break;
                        t-=y-x[l];
                        y=x[l];
                        if(t<0) break;
                        if(a[l]<=nw){
                            nw+=a[l];
                            l--;
                        }else{
                            f=1;
                        }
                    }
                }
                printf("%lld ",nw);
            }
        }else if(s<=12){
            for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
            while(q--){
                long long nw,y,t;
                nw=read();
                y=read();
                t=read();
                int l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(x[mid]<y) l=mid;
                    else r=mid-1;
                }
                r=l+1;
                bool f=1;
                while(t && ((l>0 && a[l]<=nw) || (r<=n && a[r]<=nw))){
                    if(f){
                        if(r>n) break;
                        t-=x[r]-y;
                        y=x[r];
                        if(t<0) break;
                        if(a[r]<=nw){
                            nw+=a[r];
                            r++;
                        }
                        else{
                            f=0;
                        }
                    }else{
                        if(l<=0) break;
                        t-=y-x[l];
                        y=x[l];
                        if(t<0) break;
                        if(a[l]<=nw){
                            nw+=a[l];
                            l--;
                        }else{
                            f=1;
                        }
                    }
                    if(nw>=30) break;
                }
                if(nw>=30){
                    if(f){
                        int tl=r-1,tr=n;
                        while(tl<tr){
                            int mid=(tl+tr+1)/2;
                            if(t-(x[mid]-y)<0) tr=mid-1;
                            else tl=mid;
                        }
                        nw+=sum[tl]-sum[r-1];
                    }else{
                        int tl=1,tr=l+1;
                        while(tl<tr){
                            int mid=(tl+tr)/2;
                            if(t-(y-x[mid])<0) tl=mid+1;
                            else tr=mid;
                        }
                        nw+=sum[l]-sum[tl-1];
                    }
                }
                printf("%lld ",nw);
            }
        }else if(15<=s && s<=17){
            for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
            for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-sum[i-1]);
            while(q--){
                long long b,y,t;
                b=read();
                y=read();
                t=read();
                int l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(x[mid]-y<=t && mn[mid]<=b) l=mid;
                    else r=mid-1;
                }
                b+=sum[l];
                printf("%lld ",b);
            }
        }else{
            build(1,1,n);
            while(q--){
                long long nw,y,t;
                nw=read();
                y=read();
                t=read();
                bool f=1;
                int l=0,r=n;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(x[mid]<y) l=mid;
                    else r=mid-1;
                }
                r=l+1;
                while(t>=0 && ((l>0 && a[l]<=nw) || (r<=n && a[r]<=nw))){
                    if(f){
                        if(r>n) break;
                        if(x[r]-y>t) break;
                        int tl=r-1,tr=n;
                        while(tl<tr){
                            int mid=(tl+tr+1)/2;
                            Tree zc=ask(1,r,mid);
                            if(zc.lmn<=nw && x[mid]-y<=t) tl=mid;
                            else tr=mid-1;
                        }
                        if(tl==r-1){
                            t-=x[r]-y;
                            y=x[r];
                            f=0;
                            continue;
                        }
                        t-=(x[tl]-y);
                        y=x[tl];
                        Tree zc=ask(1,r,tl);
                        nw+=zc.sum;
                        r=tl+1;
                        if(r>n) break;
                        t-=(x[r]-y);
                        y=x[r];
                        f=0;
                    }else{
                        if(l<=0) break;
                        if(y-x[l]>t) break;
                        int tl=1,tr=l+1;
                        while(tl<tr){
                            int mid=(tl+tr)/2;
                            Tree zc=ask(1,mid,l);
                            if(y-x[mid]<=t && zc.rmn<=nw) tr=mid;
                            else tl=mid+1;
                        }
                        if(tl==l+1){
                            t-=y-x[l];
                            y=x[l];
                            f=1;
                            continue;
                        }
                        t-=y-x[tl];
                        y=x[tl];
                        Tree zc=ask(1,tl,l);
                        nw+=zc.sum;
                        l=tl-1;
                        if(l<=0) break;
                        t-=y-x[l];
                        y=x[l];
                        f=1;
                    }
                }
                printf("%lld ",nw);
            }
        }
        printf("\n");
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}