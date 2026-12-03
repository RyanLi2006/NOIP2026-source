#include <bits/stdc++.h>
using namespace std;
int a[500005];
int x[500005];
int st[20][500005];
int lg[500005];
int pre[500005],nxt[500005];
long long qzh[500005];
inline int Max(int x,int y){
    return a[x]<=a[y]?y:x;
}
inline int query(int l,int r){
    int len=lg[r-l+1];
    return Max(st[len][l],st[len][r-(1<<len)+1]);
}
inline int val(int l,int r){
    return a[query(l,r)];
}
inline int read(){
    int ans=0,tp=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-')tp=-1;
        c=getchar();
    }
    while(isdigit(c)){
        ans=ans*10+c-'0';
        c=getchar();
    }
    return ans*tp;
}
inline long long readll(){
    long long ans=0;
    int tp=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-')tp=-1;
        c=getchar();
    }
    while(isdigit(c)){
        ans=ans*10+c-'0';
        c=getchar();
    }
    return ans*tp;
}
inline void write(long long x){
    if(x>9){
        write(x/10);
    }
    putchar('0'+x%10);
}
int main(){
    for(int i=1;i<=500000;i++){
        lg[i]=__lg(i);
    }
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    while(T--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            st[0][i]=i;
            qzh[i]=qzh[i-1]+a[i];
        }
        for(int i=1;i<=19;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                st[i][j]=Max(st[i-1][j],st[i-1][j+(1<<i-1)]);
            }
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
            int L=1,R=i-1,ans=0;
            while(L<=R){
                int mid=L+R>>1;
                if(val(mid,i)>=a[i]*2){
                    ans=mid;
                    L=mid+1;
                }else{
                    R=mid-1;
                }
            }
            pre[i]=ans;
            L=i+1,R=n,ans=n+1;
            while(L<=R){
                int mid=L+R>>1;
                if(val(i,mid)>=a[i]*2){
                    ans=mid;
                    R=mid-1;
                }else{
                    L=mid+1;
                }
            }
            nxt[i]=ans;
        }
        x[0]=-1e9;
        x[n+1]=1e9;
        while(q--){
            long long b=read();
            int y=read();
            long long r=readll();
            int pos=lower_bound(x+1,x+n+1,y)-x;
            if(x[pos]-y>r||pos==n+1){
                cout<<b<<' ';
                continue;
            }
            int L,R,tp;
            r-=x[pos]-y;
            if(b>=a[pos]){
                b+=a[pos];
                L=R=pos;
                tp=0;
            }else{
                if(r<x[pos]-x[pos-1]){
                    cout<<b<<' ';
                    continue;
                }
                r-=x[pos]-x[pos-1];
                if(b<a[pos-1]||pos-1==0){
                    cout<<b<<' ';
                    continue;
                }
                b+=a[pos-1];
                L=R=pos-1;
                tp=1;
            }
            int nw=L;
            bool Success=1;
            while(1){
                int pos=query(L,R);
                if(tp==0){
                    int rp=nxt[pos];
                    int dis=x[rp]-x[nw];
                    if(r<dis){
                        int pos=upper_bound(x+1,x+n+1,x[nw]+r)-x-1;
                        if(pos>R)b+=qzh[pos]-qzh[R];
                        cout<<b<<' ';
                        break;
                    }
                    r-=dis;
                    b+=qzh[rp-1]-qzh[R];
                    if(rp==n+1){
                        cout<<b<<' ';
                        break;
                    }
                    if(b>=a[rp]){
                        b+=a[rp];
                        R=rp;
                        Success=1;
                        nw=R;
                    }else if(rp!=R+1){
                        Success=1;
                        nw=rp;
                        R=rp-1;
                        tp=1;
                    }else{
                        if(Success==0){
                            cout<<b<<' ';
                            break;
                        }
                        Success=0;
                        tp=1;
                        nw=rp;
                    }
                }else{
                    int lp=pre[pos];
                    int dis=x[nw]-x[lp];
                    if(r<dis){
                        int pos=lower_bound(x+1,x+n+1,x[nw]-r)-x;
                        if(pos<L)b+=qzh[L-1]-qzh[pos-1];
                        cout<<b<<' ';
                        break;
                    }
                    r-=dis;
                    b+=qzh[L-1]-qzh[lp];
                    if(lp==0){
                        cout<<b<<' ';
                        break;
                    }
                    if(b>=a[lp]){
                        b+=a[lp];
                        L=lp;
                        Success=1;
                        nw=L;
                    }else if(lp!=L-1){
                        Success=1;
                        nw=lp;
                        L=lp+1;
                        tp=0;
                    }else{
                        if(Success==0){
                            cout<<b<<' ';
                            break;
                        }
                        Success=0;
                        tp=0;
                        nw=lp;
                    }
                }
            }
        }
        cout<<'\n';
    }
    return 0;
}