#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005,Q=500005,inf=2e18;
int read(){
    int a=0,b=1;
    char c;
    for(c=getchar();!isdigit(c);c=getchar()){
        if(c=='-'){
            b=-1;
        }
    }
    for(;isdigit(c);c=getchar()){
        a=a*10+c-'0';
    }
    return a*b;
}
void out(int x){
    cout<<x;
    return ;
    if(x<10){
        putchar(x+'0');
        return ;
    }
    out(x/10);
    putchar(x%10+'0');
}
struct node{
    int b,y,t;
}que[Q];
bool cmp(node x,node y){
    return x.t<y.t;
}
int n,q,a[N],x[N];
bool vis[N];
void solve_baoli(){
    n=read(),q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    while(q--){
        memset(vis,0,sizeof(vis));
        int b=read(),y=read(),t=read();
        int l=1,r=n,it=n+1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(y<x[mid]){
                it=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        t-=x[it]-y;
        int dir=1,L=it,R=it;
        while(t>=0&&1<=it&&it<=n){
            if(b>=a[it]){
                b+=a[it]*!vis[it];
                vis[it]=1;
            }
            else{
                dir=-dir;
                if(dir==1){
                    t-=x[R]-x[it];
                    it=R;
                }
                if(dir==-1){
                    t-=x[it]-x[L];
                    it=L;
                }
            }
            t-=abs(x[it+dir]-x[it]);
            it+=dir;
            L=min(L,it);
            R=max(R,it);
            if(a[L]>b&&a[R]>b){
                break;
            }
        }
        out(b);
        putchar(' ');
    }
    putchar('\n');
}
void solveA1(){
    solve_baoli();
}
void solveA2(){
    solve_baoli();
}
void solveB1(){
    solve_baoli();
}
void solveB2(){
    solve_baoli();
}
void solveC(){
    n=read(),q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    while(q--){
        int b=read(),y=read(),r=read();
        for(int i=1;i<=n;i++){
            if(x[i]-y<=r&&b>=a[i]){
                r-=x[i]-y;
                b+=a[i];
            }
            else{
                break;
            }
        }
        out(b);
        putchar(' ');
    }
    putchar('\n');
}
void solveD(){
    solve_baoli();
    return ;
    n=read(),q=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    for(int i=1;i<=q;i++){
        que[i].b=read();
        que[i].y=read();
        que[i].t=read();
    }
    sort(que+1,que+q+1,cmp);
    int b=read(),y=read(),r=read();
    for(int i=1;i<=n;i++){
        if(x[i]-y<=r&&b>=a[i]){
            r-=x[i]-y;
            b+=a[i];
        }
        else{
            break;
        }
    }
    out(b);
    putchar(' ');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id=read(),t=read();
    while(t--){
        if(1<=id&&id<=2){
            solveA1();
        }
        else if(4<=id&&id<=6){
            solveA2();
        }
        else if(3<=id&&id<=3){
            solveB1();
        }
        else if(10<=id&&id<=12){
            solveB2();
        }
        else if(15<=id&&id<=17){
            solveC();
        }
        else if(18<=id&&id<=19){
            solveD();
        }
        else{
            solve_baoli();
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
