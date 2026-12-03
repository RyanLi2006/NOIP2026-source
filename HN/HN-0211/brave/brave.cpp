#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e5+6,INF=1e9+7;

inline ll qr(){
    char ch=getchar();ll f=1,x=0;
    while(ch<'0' or ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
    while(ch>='0' and ch<='9'){x=(x*10)+ch-'0';ch=getchar();}
    return f*x;
}

inline void qw(ll x){
    if(x<0) {putchar('-');x*=-1;}
    if(x>9) qw(x/10);
    putchar(x%10+'0');
}



inline void solve(){
    vector<int> atk(N),p(N),atkT(N);
    int n=qr(),q=qr();
    for(int i=1;i<=n;i++) atk[i]=atkT[i]=qr();
    for(int i=1;i<=n;i++) p[i]=qr();

    p[0]=-INF,p[n+1]=INF;

    while(q--){
        ll b=qr(),y=qr(),r=qr();atk=atkT;int faceTo=1,isWin=1;//-1 ->left,1->right
        if(y>p[n]) {qw(b);putchar(' ');continue;}
        ll dis,locate;
        for(int i=1;i<=n;i++){if(y>=p[i-1] and y<=p[i]){dis=p[i]-y;locate=i-1;break;}}
        while(dis<=r){
            r-=dis;locate+=faceTo*1;
            if(atk[locate]>0){
                if(b>=atk[locate]){b+=atk[locate];atk[locate]=0;isWin=1;}
                else{ if(isWin==0) break;faceTo*=-1;isWin=0;}
            }
            if((locate==1 and faceTo==-1) or (locate==n and faceTo==1)) break;
            dis=(faceTo==1)?(p[locate+1]-p[locate]):(p[locate]-p[locate-1]);

        }
        qw(b);putchar(' ');
    }
    putchar('\n');
}

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c=qr(),t=qr();
    while(t--){
        solve();
    }
    return 0;
}
