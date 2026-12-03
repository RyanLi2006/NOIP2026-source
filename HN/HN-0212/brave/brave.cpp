#include<bits/stdc++.h>
using namespace std;

int c,t,n,q,a[500005],x[500005],y,p;
long long b,r;
bool f,fns;

inline int qr(){
    int qra=0;
    bool qrb=true;
    char qrc=getchar();
    while(qrc<'0' || qrc>'9'){
        if(qrc=='-')
            qrb=false;
        qrc=getchar();
    }
    while(qrc>='0' && qrc<='9'){
        qra=qra*10+qrc-'0';
        qrc=getchar();
    }
    if(qrb)
        return qra;
    return qra*(-1);
}

inline long long qrl(){
    long long qra=0;
    char qrc=getchar();
    while(qrc<'0' || qrc>'9')
        qrc=getchar();
    while(qrc>='0' && qrc<='9'){
        qra=qra*10+qrc-'0';
        qrc=getchar();
    }
    return qra;
}

inline bool fp(){
    int L=0,R=n-1,M=(L+R)/2;
    while(L!=R-1){
        if(x[M]>=y)
            R=M;
        else
            L=M;
        M=(L+R)/2;
    }
    if(f){
        if(x[L]>=y && a[L]>=0){
            p=L;
            return true;
        }
        while(R<n && a[R]<0)
            R++;
        if(R>=n || x[R]<y){
            r=-1;
            return false;
        }
        p=R;
        return true;
    }
    if(x[R]<=y && a[R]>=0){
        p=R;
        return true;
    }
    while(L>=0 && a[L]<0)
        L--;
        if(L<0 || x[L]>y){
            r=-1;
            return false;
        }
    p=L;
    return true;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=qr();
    t=qr();
    while(t--){
        n=qr();
        q=qr();
        for(int i=0;i<n;i++)
            a[i]=qr();
        for(int i=0;i<n;i++)
            x[i]=qr();
        while(q--){
            b=qrl();
            y=qr();
            r=qrl();
            f=true;
            fns=false;
            while(fp()){
                if(f){
                    if(x[p]-y>r)
                        break;
                    r-=(x[p]-y);
                    y=x[p];
                    if(a[p]>=0 && b>=a[p]){
                        b+=a[p];
                        a[p]=-1;
                        y++;
                        r--;
                        fns=false;
                    }
                    else{
                        if(fns)
                            break;
                        f=false;
                        y--;
                        r--;
                        fns=true;
                    }
                }
                else{
                    if(y-x[p]>r)
                        break;
                    r-=(y-x[p]);
                    y=x[p];
                    if(a[p]>=0 && b>=a[p]){
                        b+=a[p];
                        a[p]=-1;
                        y--;
                        r--;
                        fns=false;
                    }
                    else{
                        if(fns)
                            break;
                        f=true;
                        y++;
                        r--;
                        fns=true;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
