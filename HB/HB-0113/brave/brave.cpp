#include<cstdio>
using namespace std;
#define N 500005
#define mid ((l+r)>>1)
long long t1[N<<2],t2[N<<2];
int n,q,C,T;
int a[N];
long long sum[N];
int x[N];
/*
1:find the first i x+sum[i-1]-sum[x]<a[i]
2:find the first i x+sum[x]-a[x]-sum[i]<a[i]
*/
long long max(long long a,long long b){return a>b?a:b;}
void pushup1(int x){t1[x]=max(t1[x<<1],t1[x<<1|1]);}
void build1(int x,int l,int r){
    if(l==r){
        t1[x]=a[l]-sum[l-1];
    }
    else{
        build1(x<<1,l,mid);
        build1(x<<1|1,mid+1,r);
        pushup1(x);
    }
}
int find1(int x,int l,int r,int y,long long z){
    // printf("find1:%d %d %d %d %lld %lld\n",x,l,r,y,z,t1[x]);
    if(r<y) return -1;
    else if(t1[x]<=z) return -1;
    else if(l==r) return l;
    else{
        int tmp=find1(x<<1,l,mid,y,z);
        if(tmp!=-1) return tmp;
        else return find1(x<<1|1,mid+1,r,y,z);
    }
}
void pushup2(int x){t2[x]=max(t2[x<<1],t2[x<<1|1]);}
void build2(int x,int l,int r){
    if(l==r){
        t2[x]=a[l]+sum[l];
    }
    else{
        build2(x<<1,l,mid);
        build2(x<<1|1,mid+1,r);
        pushup2(x);
    }
}
int find2(int x,int l,int r,int y,long long z){
    // printf("find2:%d %d %d %d %lld  %lld\n",x,l,r,y,z,t2[x]);
    if(l>y) return -1;
    else if(t2[x]<=z) return -1;
    else if(l==r) return l;
    else{
        int tmp=find2(x<<1|1,mid+1,r,y,z);
        if(tmp!=-1) return tmp;
        else return find2(x<<1,l,mid,y,z);
    }
}
int find(int y){
    int l=1,r=n+1,m;
    while(l<r){
        m=mid;
        if(x[m]<y) l=m+1;
        else r=m;
    }
    return l;
}
int y;
long long b,r;
#define gc getchar_unlocked
void read(int&x){
    char c=gc();
    while(c<'0'&&c!='-') c=gc();
    bool f=0;
    if(c=='-') f=1,c=gc();
    x=c-'0',c=gc();
    while(c>='0') x=x*10+c-'0',c=gc();
    if(f) x=-x;
}
void read(long long&x){
    char c=gc();
    while(c<'0') c=gc();
    x=c-'0',c=gc();
    while(c>='0') x=x*10+c-'0',c=gc();
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(C),read(T);
    while(T--){
        read(n),read(q);
        for(int c=1;c<=n;c++) read(a[c]);
        for(int c=1;c<=n;c++) read(x[c]);
        for(int c=1;c<=n;c++) sum[c]=sum[c-1]+a[c];
        build1(1,1,n);
        build2(1,1,n);
        for(int c=0;c<q;c++){
            read(b),read(y),read(r);
            long long ans=0;
            bool f=1;
            int l_=find(y),r_=l_;
            if(l_>n) goto out;
            if(b<a[l_]) f=0,r_--,r-=x[l_]-y,y=x[l_];
            else if(r<x[l_]-y) goto out;
            else b+=a[l_],r-=x[l_]-y,y=x[l_];
            while(r>0){
                if(f){
                    int tmp=find1(1,1,n,r_+1,b-sum[r_]);
                    // printf("test1:%d %lld %d %lld\n",tmp,b,r_,b-sum[r_]);
                    if(tmp==r_+1&&b<a[l_-1]) goto out;
                    if(tmp==-1){
                        if(x[n]-y>r){
                            if(x[r_]-y>r) goto out;
                            else{
                                r-=x[r_]-y;
                                int tmp2=find(r+x[r_]);
                                if(x[tmp2]-x[r_]>r) tmp2--;
                                b+=sum[tmp2]-sum[r_];
                                goto out;
                            }
                        }
                        b+=sum[n]-sum[r_];
                        goto out;
                    }
                    else{
                        if(x[tmp]-y>r){
                            if(x[r_]-y>r) goto out;
                            else{
                                r-=x[r_]-y;
                                int tmp2=find(r+x[r_]);
                                if(x[tmp2]-x[r_]>r) tmp2--;
                                b+=sum[tmp2]-sum[r_];
                                goto out;
                            }
                        }
                        else{
                            f=0;
                            b+=sum[tmp-1]-sum[r_];
                            r_=tmp-1;
                            r-=x[tmp]-y;
                            y=x[tmp];
                        }
                    }
                }
                else{
                    int tmp=find2(1,1,n,l_-1,b+sum[l_-1]);
                    // printf("test2:%d %lld\n",tmp,b);
                    if(tmp==l_-1&&b<a[r_+1]) goto out;
                    if(tmp==-1){
                        if(y-x[1]>r){
                            if(y-x[l_]>r) goto out;
                            else{
                                r-=y-x[l_];
                                int tmp2=find(x[l_]-r);
                                b+=sum[l_-1]-sum[tmp2-1];
                                goto out;
                            }
                        }
                        b+=sum[l_-1];
                        goto out;
                    }
                    else{
                        if(y-x[tmp]>r){
                            if(y-x[l_]>r) goto out;
                            else{
                                r-=y-x[l_];
                                int tmp2=find(x[l_]-r);
                                b+=sum[l_-1]-sum[tmp2-1];
                                goto out;
                            }
                        }
                        else{
                            f=1;
                            b+=sum[l_-1]-sum[tmp];
                            l_=tmp+1;
                            r-=y-x[tmp];
                            y=x[tmp];
                        }
                    }
                }
            }
            out:;
            printf("%lld ",b);
        }
        puts("");
    }
}

//[88,100]