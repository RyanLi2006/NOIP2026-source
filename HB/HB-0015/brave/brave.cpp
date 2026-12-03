#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,inf=1e18+7;

int read(){
    int ans=0;
    char c=getchar();
    bool f=0;
    for(;!isdigit(c);c=getchar())if(c=='-')f=1;
    for(;isdigit(c);c=getchar())ans=(ans<<=1)+(ans<<2)+(c^48);
    return f?-ans:ans;
}

void print(int x){
    if(x<0)x=-x,putchar('-');
    if(x>9)print(x/10);
    putchar(x%10|48);
}
// bool fff1;
int n,q,C,T,a[N],s[N],px[N];

#define ls (p<<1)
#define rs (p<<1|1)

struct node{
    int l,r,mx1,mx2;
}t[N<<2];

void up(int p){
    t[p].mx1=max(t[ls].mx1,t[rs].mx1);
    t[p].mx2=max(t[ls].mx2,t[rs].mx2);
}

void build(int p,int l,int r){
    t[p]={l,r,0,0};
    if(l==r)return t[p].mx1=a[l]-s[l-1],t[p].mx2=a[l]+s[l],void();
    int mid=l+r>>1;
    build(ls,l,mid);build(rs,mid+1,r);
    up(p);
}

int qp[N],cnt;
int query1(int p,const int &x){
    if(t[p].mx1<=x)return n+1;
    if(t[p].l==t[p].r)return t[p].l;
    if(t[ls].mx1>x)return query1(ls,x);
    return query1(rs,x);
}

int query2(int p,const int &x){
    if(t[p].mx2<=x)return n+1;
    if(t[p].l==t[p].r)return t[p].l;
    if(t[rs].mx2>x)return query2(rs,x);
    return query2(ls,x);
}

void query(int p,const int &l,const int &r,const int &x){
    if(l<=t[p].l&&t[p].r<=r)return qp[++cnt]=p,void();
    int mid=t[p].l+t[p].r>>1;
    if(l<=mid)query(ls,l,r,x);
    if(r>mid)query(rs,l,r,x);
}

int qry1(int l,int r,int x){
    cnt=0;
    query(1,l,r,x);
    for(int i=1;i<=cnt;++i){
        if(t[qp[i]].mx1>x)return query1(qp[i],x);
    }
    return n+1;
}

int qry2(int l,int r,int x){
    cnt=0;
    query(1,l,r,x);
    for(int i=cnt;i>=1;--i){
        if(t[qp[i]].mx2>x)return query2(qp[i],x);
    }
    return 0;
}

#undef ls
#undef rs

void work(int b,int y,int r){
    int L,R;R=lower_bound(px+1,px+n+1,y)-px;L=R-1;
    int op=1,cnt=0,pos=y;

    while(1){
        if(op==1){
            if(R>n)break;
            int pr=qry1(R,n,r-s[R-1]);
            if(px[pr]-pos>b){
                int pp=upper_bound(px+1,px+n+1,b+pos)-px;
                r+=s[pp-1]-s[R-1];
                break;
            }
            b-=px[pr]-pos;pos=px[pr];
            if(pr==R)++cnt;
            else{
                r+=s[pr-1]-s[R-1];
                R=pr;cnt=0;
            }
            op^=1;
            if(px[R]-px[L]>b)break;
            b-=px[R]-px[L];pos=px[L];
        }
        else{
            if(L<1)break;
            int pl=qry2(1,L,r+s[L]);
            if(pos-px[pl]>b){
                int pp=lower_bound(px+1,px+n+1,pos-b)-px;
                r+=s[L]-s[pp-1];
                break;
            }
            b-=pos-px[pl];pos=px[pl];
            if(pl==L)++cnt;
            else{
                r+=s[L]-s[pl];
                L=pl;cnt=0;
            }
            op^=1;
            if(px[R]-px[L]>b)break;
            b-=px[R]-px[L];pos=px[R];
        }
        if(cnt>=2)break;
    }
    print(r);
}

// void debug(){
//     n=read();
//     for(int i=1;i<=n;++i)a[i]=read();
//     build(1,1,n);
//     while(1){
//         int l=read(),r=read(),x=read();
//         cout<<qry1(l,r,x)<<" "<<qry2(l,r,x)<<endl;
//     }
// }

// bool fff2;
signed main(){
    // int size=&fff1-&fff2;
    // cout<<" size:"<<size/1024/1024<<endl;return 0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=read();T=read();
    while(T--){
        n=read();q=read();
        s[0]=0;
        for(int i=1;i<=n;++i){
            a[i]=read();s[i]=s[i-1]+a[i];
        }
        px[0]=-inf;px[n+1]=inf;
        for(int i=1;i<=n;++i)px[i]=read();
        build(1,1,n);
        // if(tt0-T==10003){
        //     freopen("brave.txt","w",stdout);
        //     for(int i=1;i<=n;++i)cout<<a[i]<<" ";cout<<endl;
        //     for(int i=1;i<=n;++i)cout<<px[i]<<" ";cout<<endl;
        // }
        for(int i=1;i<=q;++i){
            int b=read(),y=read(),r=read();
            work(r,y,b);
            putchar(" \n"[i==q]);
            // if(tt0-T==10003)cout<<b<<" "<<y<<" "<<r<<endl;
        }
        // if(tt0-T==10003)freopen("brave.out","w",stdout);
        // putchar('\n');
    }
    return 0;
}


