#include<bits/stdc++.h>
#define For(i,j,k) for(auto i=(j);i<=(k);i++)
#define dFor(i,j,k) for(auto i=(j);i>=(k);i--)
using namespace std;
#define MAXN 500005
#define MAXL 21
#define INF (1ll<<60)
long long read(){
    long long val=0;
    int op=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-') op=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        val=val*10+ch-'0';
        ch=getchar_unlocked();
    }
    return op*val;
}
int n,q,a[MAXN];
long long x[MAXN];
int st[MAXL][MAXN];
long long pre[MAXN];
inline int qmax(int l,int r){
    int k=__lg(r-l+1);
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
inline long long calc(int l,int r){
    return pre[r]-pre[l-1];
}
int findR(int x,long long b){
    int L=x,R=n;
    while(L<=R){
        int mid=(L+R)>>1;
        if(qmax(x,mid)<=b){
            L=mid+1;
        }else{
            R=mid-1;
        }
    }
    return L-1;
}
int findL(int x,long long b){
    int L=1,R=x;
    while(L<=R){
        int mid=(L+R)>>1;
        if(qmax(mid,x)<=b){
            R=mid-1;
        }else{
            L=mid+1;
        }
    }
    return R+1;
}
void solve(){
    n=read(),q=read();
    For(i,1,n){
        a[i]=read();
        st[0][i]=a[i];
    }
    For(i,1,__lg(n)){
        For(j,1,n-(1<<i)+1){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        }
    }
    pre[0]=0;
    For(i,1,n){
        pre[i]=pre[i-1]+a[i];
    }
    a[0]=0;
    x[0]=-INF;
    For(i,1,n){
        x[i]=read();
    }
    a[n+1]=0;
    x[n+1]=INF;
    while(q--){
        long long b,y,rem;
        b=read(),y=read(),rem=read();
        int pos=lower_bound(x+1,x+n+1,y)-x;
        if(rem<x[pos]-y){
            cout<<b<<' ';
            continue ;
        }
        rem-=(x[pos]-y);
        int L,R;
        bool op;
        if(b>=a[pos]){
            b+=a[pos];
            L=R=pos;
            op=1;
        }else if(rem>=x[pos]-x[pos-1]&&b>=a[pos-1]){
            b+=a[pos-1];
            rem-=x[pos]-x[pos-1];
            L=R=pos-1;
            op=0;
        }else{
            cout<<b<<' ';
            continue ;
        }
        while(b>=a[L-1]||b>=a[R+1]){
            if(op==1){
                int nR=findR(R,b);
                if(rem<x[nR+1]-x[R]){
                    int pos=upper_bound(x+1,x+n+1,x[R]+rem)-x-1;
                    b+=calc(R+1,pos);
                    break ;
                }else{
                    b+=calc(R+1,nR);
                    rem-=(x[nR+1]-x[R]);
                    if(b>=a[nR+1]){
                        b+=a[nR+1];
                        R=nR+1;
                    }else{
                        R=nR;
                        if(rem>=x[nR+1]-x[L]){
                            rem-=(x[nR+1]-x[L]);
                        }else{
                            break ;
                        }
                        op=0;
                    }
                }
            }else{
                int nL=findL(L,b);
                if(rem<x[L]-x[nL-1]){
                    int pos=lower_bound(x+1,x+n+1,x[L]-rem)-x;
                    b+=calc(pos,L-1);
                    break ;
                }else{
                    b+=calc(nL,L-1);
                    rem-=(x[L]-x[nL-1]);
                    if(b>=a[nL-1]){
                        b+=a[nL-1];
                        L=nL-1;
                    }else{
                        L=nL;
                        if(rem>=x[R]-x[nL-1]){
                            rem-=(x[R]-x[nL-1]);
                        }else{
                            break ;
                        }
                        op=1;
                    }
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    c=read(),T=read();
    while(T--){
        solve();
    }
    return 0;
}