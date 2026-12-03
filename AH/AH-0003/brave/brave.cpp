#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
template<typename T>
void read(T &x){
    x=0; char c=getchar(); int f=1;
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    x*=f;
}
const int N=500010,M=50;
const ll oo=1e18;
int n,q; ll a[N],x[N],psum[N];
int nxt[M+2][N],pre[M+2][N]; //**contain** the position of the hero
void work(){
    read(n); read(q);
    for(int i=1;i<=n;i++){
        read(a[i]);
        psum[i]=psum[i-1]+a[i];
    }
    a[n+1]=0;
    for(int i=1;i<=n;i++) read(x[i]);
    x[n+1]=oo; x[0]=-oo;
    for(int i=0;i<=M;i++){
        pre[i][0]=0; nxt[i][n+1]=n+1;
        for(int j=1;j<=n+1;j++){
            if(a[j]>=(1ll<<i)) pre[i][j]=j;
            else pre[i][j]=pre[i][j-1];
        }
        for(int j=n;j>=0;j--){
            if(a[j]>=(1ll<<i)) nxt[i][j]=j;
            else nxt[i][j]=nxt[i][j+1];
        }
    }
    while(q--){
        ll b,y,r; read(b); read(y); read(r); ll att=b;
        /*
        b: initial power
        y: initial position
        r: challenge duration
        */
        int c=lower_bound(x+1,x+n+1,y)-x-1,dir=1,ori=__lg(att),bad=0;
        int lmost=c+1,rmost=c;
        // printf("{staring pos %d} ",c);
        while(1){
            if(dir){
                int to=nxt[min(M,(int)__lg(att))][c+1];
                // printf("(right to %d) ",to);
                // if(to==n+1) break;
                if(r<x[to]-y){ //cannot reach strong monster
                    to=lower_bound(x+1,x+n+1,y+r+1)-x-1;
                    // printf("(actually right to %d) ",to);
                    rmost=max(rmost,to);
                    break;
                }
                rmost=to-1; att=b+psum[rmost]-psum[lmost-1];
                r-=x[to]-y; y=x[to]; c=to;
                if(att<a[to]){ //lose
                    // printf("lose ");
                    dir^=1;
                    if(ori==__lg(att)) bad++;
                    else ori=__lg(att),bad=0;
                    if(bad==3) break; //infinite loop
                }else{ //win
                    rmost++;
                    if(ori==__lg(att)) bad++;
                    else ori=__lg(att),bad=0;
                    att=b+psum[rmost]-psum[lmost-1];
                }
            }else{
                int to=pre[min(M,(int)__lg(att))][c-1];
                // printf("(left to %d) ",to);
                // if(to==0) break;
                // printf("%d %lld %lld %lld\n",c,r,y,x[to]);
                if(r<y-x[to]){ //cannot reach strong monster
                    to=lower_bound(x+1,x+n+1,y-r)-x;
                    lmost=min(lmost,to);
                    break;
                }
                lmost=to+1; att=b+psum[rmost]-psum[lmost-1];
                r-=y-x[to]; y=x[to]; c=to;
                if(att<a[to]){ //lose
                    // printf("lose ");
                    dir^=1;
                    if(ori==__lg(att)) bad++;
                    else ori=__lg(att),bad=0;
                    if(bad==3) break; //infinite loop
                }else{ //win
                    lmost--;
                    if(ori==__lg(att)) bad++;
                    else ori=__lg(att),bad=0;
                    att=b+psum[rmost]-psum[lmost-1];
                }
            }
        }
        printf("%lld ",b+psum[rmost]-psum[lmost-1]);
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t; read(c); read(t);
    while(t--) work();
    return 0;
}