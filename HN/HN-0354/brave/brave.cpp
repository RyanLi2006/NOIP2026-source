#include<bits/stdc++.h>
#define i32 signed
#define i64 long long
#define int i64
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
#define gc getchar_unlocked
#define pc putchar_unlocked
inline void read(int &x){
    x=0;
    char c=gc();
    int f=1;
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=gc();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=gc();
    }x*=f;
}
inline void write(int x,int op=0){
    char st[30];
    int top=0;
    while(x>9)st[top++]=x%10+'0',x/=10;
    st[top++]=x%10+'0';
    while(top)pc(st[--top]);
    (op>0&&pc('\n')),(op<0&&pc(' '));
}
int n,q;
int sum[N];
int lg[N];
int mx[20][N];
inline int Max(int l,int r){
    int Lg=lg[r-l+1];
    return max(mx[Lg][l],mx[Lg][r-(1<<Lg)+1]);
}
struct node{
    int x,a;
    friend bool operator<(node a,int b){
        return a.x<b;
    }
    friend bool operator<=(node a,int b){
        return a.x<=b;
    }
    friend bool operator>(node a,int b){
        return a.x>b;
    }
    friend bool operator>=(node a,int b){
        return a.x>=b;
    }
}slm[N];
i32 main(){
    freopen("brave.in" ,"r",stdin );
    freopen("brave.out","w",stdout);
    int C=0,T=0;read(C),read(T);
    lg[0]=-1;
    while(T--){
        read(n),read(q);
        for(int i=1;i<=n;i++){
            lg[i]=lg[i>>1]+1;
            read(slm[i].a);
            mx[0][i]=slm[i].a;
            sum[i]=sum[i-1]+slm[i].a;
        }
        for(int i=1;i<=20;i++)
            for(int j=1;j<=n-(1<<i)+1;j++)
                mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
        for(int i=1;i<=n;i++)read(slm[i].x);
        while(q--){
            int b,y,t,nw;
            read(b),read(y),read(t);
            nw=y;
            int st=lower_bound(slm+1,slm+1+n,y)-slm,L=st-1,R=st,op=1;
            int cnt=0,tot=0;
            while(t){
                ++tot;
                if(cnt>=2)break;
                if(op){
                    if(R==n+1){
                        break;
                    }
                    int l=R,r=n,to=n;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(Max(R,mid)<=b)l=mid+1;
                        else r=mid-1,to=mid;
                    }
                    if(slm[to].x-nw>t){
                        int tmp=lower_bound(slm+1,slm+1+n,nw+t+1)-slm;
                        if(tmp>=R)b+=sum[tmp-1]-sum[R-1];
                        break;
                    }
                    t-=slm[to].x-nw;
                    b+=sum[to-1]-sum[R-1];
                    if(R==to)cnt++;
                    else cnt=0;
                    nw=slm[to].x;
                    R=to;
                    if(b>=slm[to].a){
                        b+=slm[to].a;
                        cnt=0;
                        ++R;
                    }else{
                        op=0;
                    }
                }else{
                    if(L==0){
                        break;
                    }
                    int l=1,r=L,to=1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(Max(mid,L)<=b)r=mid-1;
                        else l=mid+1,to=mid;
                    }
                    if(nw-slm[to].x>t){
                        int tmp=lower_bound(slm+1,slm+1+n,nw-t)-slm;
                        if(tmp<=L)b+=sum[L]-sum[tmp-1];
                        break;
                    }
                    t-=nw-slm[to].x;
                    b+=sum[L]-sum[to];
                    if(L==to)cnt++;
                    else cnt=0;
                    nw=slm[to].x;
                    L=to;
                    if(b>=slm[to].a){
                        b+=slm[to].a;
                        cnt=0;
                        --L;
                    }else{
                        op=1;
                    }
                }
            }write(b,-1);
        }pc('\n');
    }
    return 0;
}