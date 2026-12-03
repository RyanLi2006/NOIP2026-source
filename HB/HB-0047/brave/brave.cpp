#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
int cid,T,n,q;
long long a[MAXN],pos[MAXN],s1[MAXN],s2[MAXN];
struct hyoli{
    int l,r;
}t[MAXN<<2];
long long sum1[MAXN<<2],tag[MAXN<<2],sum2[MAXN<<2],sum[MAXN<<2];
int cpy[MAXN<<2];
inline void build(int p,int L,int R){
    t[p].l=L;t[p].r=R;
    tag[p]=cpy[p]=0;
    if(L==R){
        sum1[p]=a[L]-s1[L-1];
        sum2[p]=a[L]-s2[L+1];
        return ;
    }
    int mid=(L+R)>>1;
    if(L<=mid) build(p<<1,L,mid);
    if(R>mid) build(p<<1|1,mid+1,R);
    sum1[p]=max(sum1[p<<1],sum1[p<<1|1]);
    sum2[p]=max(sum2[p<<1],sum2[p<<1|1]);
    return ;
}
inline void pushdown(int p){
    if(cpy[p]){
        tag[p<<1]=tag[p<<1|1]=0;
        if(cpy[p]==1){
            sum[p<<1]=sum1[p<<1];sum[p<<1|1]=sum1[p<<1|1];
        }
        else{
            sum[p<<1]=sum2[p<<1];sum[p<<1|1]=sum2[p<<1|1];
        }
        cpy[p<<1]=cpy[p<<1|1]=cpy[p];
        cpy[p]=0;
    }
    if(tag[p]){
        tag[p<<1]+=tag[p];
        tag[p<<1|1]+=tag[p];
        sum[p<<1]+=tag[p];
        sum[p<<1|1]+=tag[p];
        tag[p]=0;
    }
    return ;
}
inline void prep(int p,int L,int R,bool k,long long h){
    if(t[p].l>=L&&t[p].r<=R){
        if(k){
            sum[p]=sum1[p]+h;
            cpy[p]=1;
            tag[p]=h;
        }
        else{
            sum[p]=sum2[p]+h;
            cpy[p]=2;
            tag[p]=h;
        }
        return ;
    }
    tag[p]=cpy[p]=0;
    int mid=(t[p].l+t[p].r)>>1;
    if(L<=mid) prep(p<<1,L,R,k,h);
    if(R>mid) prep(p<<1|1,L,R,k,h);
    sum[p]=max(sum[p<<1],sum[p<<1|1]);
    return ;
}
inline void change(int p,int L,int R,long long h){
    if(t[p].l>=L&&t[p].r<=R){
        tag[p]+=h;
        sum[p]+=h;
        return ;
    }
    if(cpy[p]){
        tag[p<<1]=tag[p<<1|1]=0;
        if(cpy[p]==1){
            sum[p<<1]=sum1[p<<1];sum[p<<1|1]=sum1[p<<1|1];
        }
        else{
            sum[p<<1]=sum2[p<<1];sum[p<<1|1]=sum2[p<<1|1];
        }
        cpy[p<<1]=cpy[p<<1|1]=cpy[p];
        cpy[p]=0;
    }
    if(tag[p]){
        tag[p<<1]+=tag[p];
        tag[p<<1|1]+=tag[p];
        sum[p<<1]+=tag[p];
        sum[p<<1|1]+=tag[p];
        tag[p]=0;
    }
    int mid=(t[p].l+t[p].r)>>1;
    if(L<=mid) change(p<<1,L,R,h);
    if(R>mid) change(p<<1|1,L,R,mid);
    sum[p]=max(sum[p<<1],sum[p<<1|1]);
    return ;
}
inline int getr(int p,int L,long long h){
    if(t[p].r<L) return -1;
    if(t[p].l==t[p].r) return sum[p]>h?t[p].l:-1;
    if(cpy[p]){
        tag[p<<1]=tag[p<<1|1]=0;
        if(cpy[p]==1){
            sum[p<<1]=sum1[p<<1];sum[p<<1|1]=sum1[p<<1|1];
        }
        else{
            sum[p<<1]=sum2[p<<1];sum[p<<1|1]=sum2[p<<1|1];
        }
        cpy[p<<1]=cpy[p<<1|1]=cpy[p];
        cpy[p]=0;
    }
    if(tag[p]){
        tag[p<<1]+=tag[p];
        tag[p<<1|1]+=tag[p];
        sum[p<<1]+=tag[p];
        sum[p<<1|1]+=tag[p];
        tag[p]=0;
    }
    if(t[p].l>=L){
        return sum[p<<1]>h?getr(p<<1,L,h):getr(p<<1|1,L,h);
    }
    int mid=(t[p].l+t[p].r)>>1;
    if(L>mid) return getr(p<<1|1,L,h);
    int val=getr(p<<1,L,h);
    if(val==-1) return getr(p<<1|1,L,h);
    else return val;
}
inline int getl(int p,int R,long long h){
    if(t[p].l>R) return -1;
    if(t[p].l==t[p].r) return sum[p]>h?t[p].l:-1;
    if(cpy[p]){
        tag[p<<1]=tag[p<<1|1]=0;
        if(cpy[p]==1){
            sum[p<<1]=sum1[p<<1];sum[p<<1|1]=sum1[p<<1|1];
        }
        else{
            sum[p<<1]=sum2[p<<1];sum[p<<1|1]=sum2[p<<1|1];
        }
        cpy[p<<1]=cpy[p<<1|1]=cpy[p];
        cpy[p]=0;
    }
    if(tag[p]){
        tag[p<<1]+=tag[p];
        tag[p<<1|1]+=tag[p];
        sum[p<<1]+=tag[p];
        sum[p<<1|1]+=tag[p];
        tag[p]=0;
    }
    if(t[p].r<=R){
        return sum[p<<1|1]>h?getl(p<<1|1,R,h):getl(p<<1,R,h);
    }
    int mid=(t[p].l+t[p].r)>>1;
    if(R<=mid) return getl(p<<1,R,h);
    int val=getl(p<<1|1,R,h);
    if(val==-1) return getl(p<<1,R,h);
    else return val;
}
inline long long read(){
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline void write(long long x){
    if(x>-10&&x<10){
        if(x<0){
            putchar('-');
            x*=-1;
        }
        putchar(x+'0');
        return ;
    }
    write(x/10);
    putchar(x%10+'0');
    return ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cid=read();T=read();
    while(T--){
        n=read();q=read();
        for(int i=1;i<=n;++i) a[i]=read();
        for(int i=1;i<=n;++i) pos[i]=read();
        for(int i=1;i<=n;++i) s1[i]=s1[i-1]+a[i];
        for(int i=n;i>=1;--i) s2[i]=s2[i+1]+a[i];
        build(1,1,n);
        while(q--){
            bool flag=false,exit=false;
            long long att,ti,st;
            att=read();st=read();ti=read();
            int ps=lower_bound(pos+1,pos+n+1,st)-pos;
            int l1=ps,l2=ps-1;
            if(ps<=n) prep(1,ps,n,true,s1[ps-1]);
            if(1<=ps-1) prep(1,1,ps-1,false,s2[ps]);
            long long att1=att,att2=att;
            while(ti>0){
                flag^=1;
                if(flag){
                    int kkk=getr(1,ps,att1);
                    int lll=upper_bound(pos+1,pos+n+1,st+ti)-pos-1;
                    if(kkk==-1&&lll==n){
                        att+=s1[n]-s1[l1-1];
                        break;
                    }
                    else if(lll<l1) break;
                    else{
                        if(kkk==-1) kkk=n+1;
                        kkk=min(kkk-1,lll);
                        if(l1-1==kkk){
                            if(exit) break;
                            exit=true;
                        }
                        else exit=false;
                        att+=s1[kkk]-s1[l1-1];
                        att2+=s1[kkk]-s1[l1-1];
                        l1=kkk+1;
                        ti-=(pos[kkk+1]-st)*2;
                    }
                }
                else{
                    int kkk=getl(1,ps-1,att2);
                    int lll=lower_bound(pos+1,pos+n+1,st-ti)-pos;
                    if(kkk==-1&&lll==1){
                        att+=s1[l2];
                        break;
                    }
                    else if(lll>l2) break;
                    else{
                        kkk=max(kkk+1,lll);
                        if(l2+1==kkk){
                            if(exit) break;
                            exit=true;
                        }
                        else exit=false;
                        att+=s1[l2]-s1[kkk-1];
                        att1+=s1[l2]-s1[kkk-1];
                        l2=kkk-1;
                        ti-=(st-pos[kkk-1])*2;
                    }
                }
            }
            write(att);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
//at last made no progress and difference