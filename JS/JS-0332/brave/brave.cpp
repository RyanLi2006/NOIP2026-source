#include <bits/stdc++.h>
using namespace std;
#define int long long
int read () {
    int s=0,f=1;
    char c=getchar();
    while ((c<'0'||c>'9')&&c!='-') c=getchar();
    if (c=='-') {
        f=-1;
        c=getchar();
    } 
    while (c>='0'&&c<='9') {
        s=s*10+(c-'0');
        c=getchar();
    }
    return s*f;
}
int C,T;
struct node {
    int a,x;
};
node mos[1000001];
int n,q,qzh[1000001];
void init () {
    n=read();
    q=read();
    for (int i=1;i<=n;i++) {
        mos[i].a=read();
        qzh[i]=qzh[i-1]+mos[i].a;
    }
    mos[n+1].a=0;
    for (int i=1;i<=n;i++) {
        mos[i].x=read();
    }
}
int b,y,r;
int bin_ser (int pos) {
    int l=1,r=n,mid,re=n+1;
    while (l<r) {
        mid=(l+r)>>1;
        if (mos[mid].x<pos) l=mid+1;
        else {
            r=mid;
            re=mid;
        }
    }
    if (re==n+1&&mos[n].x>=pos) re=n;
    return re;
}
int bin_ser1 (int pos) {
    int l=pos,r=n,mid,re=pos;
    while (l<r) {
        mid=(l+r)>>1;
        if (mos[mid].x-mos[pos].x<=r) {
            l=mid+1;
            re=mid;
        }
        else {
            r=mid;
        }
    }
    return re;
}
int bin_ser2 (int pos) {
    int l=1,r=pos,mid,re=pos;
    while (l<r) {
        mid=(l+r)>>1;
        if (mos[pos].x-mos[mid].x<=r) {
            re=mid;
            r=mid;
        }
        else {
            l=mid+1;
        }
    }
    return re;
}
int g (bool f) {
    if (f==1) return 1;
    return -1;
}
void sol () {
    bool fac=1,de=0;
    int pos=bin_ser(y),lp=pos-1,rp=pos;
    r-=abs(mos[pos].x-y);
    while (r>=0) {
        //cout<<pos<<' ';
        if ((C==3||C==10||C==11||C==12)&&b>30) break;
        if (b>=mos[pos].a) {
            de=0;
            b+=mos[pos].a;
            if (fac==1) pos++;
            else pos--;
            if (pos>n||pos<=0) break;
            if (fac==1) {
                rp=pos;
                r-=abs(mos[pos].x-mos[pos-1].x);
            }
            else {
                lp=pos;
                r-=abs(mos[pos].x-mos[pos+1].x);
            }
        }
        else {
            if (de==1) break;
            de=1;
            if (fac==0) {
                fac=1;
                r-=abs(mos[rp].x-mos[pos].x);
                pos=rp;
            }
            else {
                fac=0;
                r-=abs(mos[lp].x-mos[pos].x);
                pos=lp;
            }
        }
    } 
    if ((C==3||C==10||C==11||C==12)&&b>30) {
        int temp;
        if (fac==1) {
            temp=bin_ser1(pos);
            b+=qzh[temp]-qzh[pos-1];
        }
        else {
            temp=bin_ser2(pos); 
            b+=qzh[pos]-qzh[temp-1];
        }
    }
    printf("%lld ",b);
}
signed main () {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=read();
    T=read();
    while (T--) {
        init();
        while (q--) {
            b=read();
            y=read();
            r=read();
            sol(); 
        }
        printf("\n");
    }
    return 0;
}