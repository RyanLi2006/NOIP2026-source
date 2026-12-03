#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
    ll res=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=10*res+ch-'0';
        ch=getchar();
    }
    return res*f;
}
void out(ll x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>=10)out(x/10);
    putchar(x%10+'0');
}
const int N=5e5+5;
ll c,t,n,q;
ll b,y,r;
ll a[N],x[N];
void work1(){
    for(int i=1;i<=n;i++){
        r-=(x[i]-y);
        if(r<0||b<a[i]){
            out(b);
            putchar(' ');
            return;
        }
        y=x[i];
        b+=a[i];
    }
    out(b);
    putchar(' ');
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();
    t=read();
    while(t--){
        n=read();
        q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        while(q--){
            b=read();
            y=read();
            r=read();
            if(y<x[1]){
                work1();
                continue;
            }
            if(y>x[n]){
                out(b);
                putchar(' ');
                continue;
            }
            ll L=1,R=n;
            while(L<R){
                ll mid=L+(R-L)/2;
                if(x[mid]<y)L=mid+1;
                else R=mid;
            }
            R=L-1;
            ll fx=1;
            while(r>=0){
                if(b<a[R+1]&&b<a[L-1])break;
                if(fx){
                    R++;
                    if(R==n+1)break;
                    r-=x[R]-y;
                    if(r<0)break;
                    y=x[R];
                    if(b>=a[R])b+=a[R];
                    else {
                        fx=0;
                        R--;
                    }
                }
                else{
                    L--;
                    if(L==0)break;
                    r-=y-x[L];
                    if(r<0)break;
                    y=x[L];
                    if(b>=a[L])b+=a[L];
                    else {
                        fx=1;
                        L++;
                    }
                }
            }
            out(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
