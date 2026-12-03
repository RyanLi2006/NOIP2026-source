#include<bits/stdc++.h>
#define int long long
using namespace std;
inline void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
void chmn(int &x,const int& y){
    x>y?x=y:0ll;
}
int n,q,a[500005],x[500005],pre[500005],suf[500005],cp[20][500005],cs[20][500005];
int lg[500005];
inline int qucp(int l,int r){
    int len=lg[r-l+1];
    // cout<<l<<" "<<r<<" "<<cp[len][l],cp[len][r-(1<<len)+1];
    return max(cp[len][l],cp[len][r-(1<<len)+1]);
}
inline int qucs(int l,int r){
    int len=lg[r-l+1];
    return max(cs[len][l],cs[len][r-(1<<len)+1]);
}
int qu(int b,int y,int t){
    int R=lower_bound(x+1,x+1+n,y)-x,L=R-1;
    bool face=1;
    while(t){
        if(b<a[L]&&b<a[R])break;
        if(face){
            if(R>n)break;
            if(x[R]-y>t)break;
            int l=R,r=n+1,mid;
            while(l<r){
                mid=(l+r>>1);
                // cout<<L<<" "<<R<<" "<<l<<" "<<r<<" "<<b<<" "<<y<<" "<<t<<" "<<qucp(R,mid)<<" "<<b-pre[L]<<endl;
                if(x[mid]-y<=t&&qucp(R,mid)<=b-pre[R-1])l=mid+1;
                else r=mid;
            }
            b+=suf[R]-suf[l];
            t-=x[l]-y;
            y=x[l];
            R=l;
            if(R>n)break;
            face^=1;
        }
        else{
            if(L<1)break;
            if(y-x[L]>t)break;
            int l=0,r=L,mid;
            while(l<r){
                mid=(l+r+1>>1);
                // cout<<L<<" "<<R<<" "<<l<<" "<<r<<" "<<b<<" "<<y<<" "<<t<<" "<<qucs(mid,L)<<" "<<b-suf[R]<<endl;
                if(y-x[mid]<=t&&qucs(mid,L)<=b-suf[L+1])r=mid-1;
                else l=mid;
            }
            b+=pre[L]-pre[l];
            t-=y-x[l];
            y=x[l];
            L=l;
            if(L<1)break;
            face^=1;
        }
    }
    // cout<<L<<" "<<R<<endl;
    return b;
}
void slv(){
    read(n),read(q);
    for(int i=1;i<=n;i++)read(a[i]);
    for(int i=1;i<=n;i++)read(x[i]);
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],cp[0][i]=a[i]-pre[i-1];
    for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i],cs[0][i]=a[i]-suf[i+1];
    // for(int i=1;i<=n;i++)cout<<cp[0][i]<<" ";
    // cout<<endl;
    // for(int i=1;i<=n;i++)cout<<cs[0][i]<<" ";
    // cout<<endl;
    for(int i=1;(1<<i)<=n;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            cp[i][j]=max(cp[i-1][j],cp[i-1][j+(1<<i-1)]);
            // cout<<j<<" "<<(j+(1<<i)-1)<<" "<<cp[i][j]<<endl;
        }
    }
    for(int i=1;(1<<i)<=n;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            cs[i][j]=max(cs[i-1][j],cs[i-1][j+(1<<i-1)]);
            // cout<<i<<" "<<j<<" "<<(j+(1<<i)-1)<<" "<<cs[i][j]<<" "<<cs[i-1][j]<<" "<<cs[i-1][j+(1<<i-1)]<<endl;
        }
    }
    while(q--){
        int b,y,r;
        read(b),read(y),read(r);
        printf("%lld ",qu(b,y,r));
    }
    puts("");
    for(int i=1;i<=n;i++)pre[i]=suf[i]=0;
}
signed main(){
    for(int i=2;i<=500000;i++)lg[i]=lg[i>>1]+1;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    read(c),read(t);
    while(t--)
    slv();
    return 0; 
}