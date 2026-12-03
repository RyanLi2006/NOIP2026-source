#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,tN=2010;
int x[N],a[N],Suma[N];
int Lb[tN][tN],Rb[tN][tN];
int C,T,n;
inline bool cmp(int r,int s){return r>s;}
inline int sum(int l,int r){
    if(l<=r) return Suma[r]-Suma[l-1];
    return 0;
}
/*int qry(int b,int y,int r){     // 11 8 100
    if(y>x[n]) return b;
    int pos=upper_bound(x+1,x+1+n,y)-x-1;
    int R=upper_bound(Rb[pos]+1,Rb[pos]+1+n,b)-Rb[pos];
    int rx=upper_bound(x+1,x+1+n,y+r)-x-1;
    //cout<<pos<<' '<<R<<' '<<rx<<endl;
    if(R>rx) return b+sum(pos+1,rx);
    r-=(x[R]-y)*2; b+=sum(pos+1,R-1);
    int L=lower_bound(Lb[pos]+1,Lb[pos]+1+pos,b,cmp)-Lb[pos]-1;
    int lx=lower_bound(x+1,x+1+n,y-r)-x;
    if(lx>L) return b+sum(lx,pos);
    return b+sum(L+1,pos);
}*/         // 1000 1000 8993  brave2.in
bool vis[N];
int qry(int b,int y,int r){
    if(y>x[n]) return b;
    int pos=upper_bound(x+1,x+1+n,y)-x-1;
    r-=abs(x[pos+1]-y); pos++;
    if(r<0) return b;
    int dir=1;
    while(1){
        if(a[pos]>b) dir*=-1;
        else if(!vis[pos]) b+=a[pos],vis[pos]=1;
        int nxt=pos+dir;
        if(nxt<1||nxt>n) return b;
        int len=abs(x[nxt]-x[pos]);
        r-=len;
        if(r<0) return b;
        pos+=dir;
    }
}
/*void print(int x){
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++) cout<<(x==1?Lb[i][j]:Rb[i][j])<<' ';
        cout<<'\n';
    }cout<<'\n';
}*/
int ttcnt=0,ttsum=0;
void solve(){
    if(C<=9){
        for(int i=0;i<=n+1;i++)
            for(int j=0;j<=n+1;j++) Lb[i][j]=Rb[i][j]=0;
    }
    int Q;
    cin>>n>>Q;
    ttcnt++; if(ttcnt<=1000) ttsum+=n+3;
    for(int i=1;i<=n;i++) cin>>a[i],Suma[i]=Suma[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    if(C<=25){
        for(int i=0;i<=n;i++){
            int minb=1,nowb=1;
            for(int j=i+1;j<=n;j++){
                if(a[j]>nowb) minb+=(a[j]-nowb),nowb=a[j];
                nowb+=a[j];
                Rb[i][j]=minb;
            }
            minb=1,nowb=1;
            for(int j=i;j>=1;j--){
                if(a[j]>nowb) minb+=(a[j]-nowb),nowb=a[j];
                nowb+=a[j];
                Lb[i][j]=minb;
            }
        }
        //print(1),print(2);
        int b,y,r;
        while(Q--){
            cin>>b>>y>>r;
            cout<<qry(b,y,r)<<' ';
            for(int i=0;i<=n+1;i++) vis[i]=0;
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--) solve(),cout<<'\n';
    return 0;
}
