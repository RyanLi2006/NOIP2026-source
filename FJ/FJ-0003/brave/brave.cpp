#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500010,M=21;
const ll INF=0x3f3f3f3f3f33f3f;
inline ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll n,Q;
ll X[N];
ll a[N],sa[N];

ll Max[N][M],Max2[N][M],lg[N];

void init(ll n){
    for(int i=1;i<=n;i++) Max[i][0]=a[i]-sa[i-1],Max2[i][0]=a[i]+sa[i],lg[i]=lg[i/2]+1;
    for(int i=1;i<=M-2;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            Max[j][i]=max(Max[j][i-1],Max[j+(1<<i-1)][i-1]);
            Max2[j][i]=max(Max2[j][i-1],Max2[j+(1<<i-1)][i-1]);
        }
    }
}

ll Ask(ll l,ll r){
    ll x=lg[r-l+1]-1;
    return max(Max[l][x],Max[r-(1<<x)+1][x]);
}
ll Ask2(ll l,ll r){
    ll x=lg[r-l+1]-1;
    return max(Max2[l][x],Max2[r-(1<<x)+1][x]);
}

void solve(){
    n=read();Q=read();
    for(int i=1;i<=n;i++) a[i]=read();a[n+1]=0;
    for(int i=1;i<=n+1;i++) sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) X[i]=read();X[0]=-INF,X[n+1]=INF;
    init(n);

    while(Q--){
        ll x=read(),pos=read(),T=read(),Flag=0,S=0;

        ll L=upper_bound(X,X+n+2,pos)-X-1,R=L+1;

        while(T>=0){
            if(S==0){
                if(R==n+1) break;
                T-=X[R]-pos,pos=X[R];
                if(T<0) break;

                if(a[R]>x){
                    if(Flag) break;
                    Flag=1;S^=1;
                    continue;
                }
                ll l=R,r=upper_bound(X,X+n+2,pos+T)-X-1;
                while(l<r){
                    ll mid=(l+r+1)>>1;
                    if(Ask(R,mid)<=x-sa[R-1]) l=mid;
                    else r=mid-1;
                }

                T-=X[r+1]-pos,pos=X[r+1];
                x+=sa[r]-sa[R-1];
                Flag=0;R=r+1;S^=1;
                if(R==n+1) break;
            }
            else{
                if(!L) break;
                T-=pos-X[L],pos=X[L];
                if(T<0) break;

                if(a[L]>x){
                    if(Flag) break;
                    Flag=1;S^=1;
                    continue;
                }
                ll l=lower_bound(X,X+n+1,pos-T)-X,r=L;
                while(l<r){
                    ll mid=(l+r)>>1;
                    if(Ask2(mid,L)<=x+sa[L]) r=mid;
                    else l=mid+1;
                }

                T-=pos-X[l-1],pos=X[l-1];
                x+=sa[L]-sa[l-1];
                Flag=0;L=l-1;S^=1;
                if(L==0) break;
            }
        }
        write(x);if(Q>0) putchar(' ');
    }
    putchar('\n');
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // ll ST=clock();
    ll C=read(),T=read();
    while(T--) solve();
    // ll ED=clock();
    // cerr<<abs(ED-ST)<<endl;
    return 0;
}
/*
diff brave.out brave6.ans
*/