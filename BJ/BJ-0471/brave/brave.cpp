#include <bits/stdc++.h>
using namespace std;
#define pow power
#define ll long long
#define ull unsigned long long
template<typename T>void read(T& x){
    x=0; int f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(isdigit(c)) x=x*10+c-'0',c=getchar();
    x*=f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        write(-x);
        return ;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writesp(T x){write(x);putchar(' ');}
template<typename T>void writeln(T x){write(x);putchar('\n');}
const int N=5e5+5;
int n,q;
ll a[N],x[N],sm[N],lsm[N],rsm[N],stl[20][N],str[20][N];
void solve(){
    read(n),read(q);
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=1;i<=n;i++) read(x[i]);
    for(int i=1;i<=n;i++) sm[i]=sm[i-1]+a[i];
    for(int i=1;i<=n;i++) lsm[i]=sm[i]+a[i];
    for(int i=1;i<=n;i++) stl[0][i]=lsm[i];
    for(int i=1;i<=19;i++){
        for(int j=(1<<i);j<=n;j++){
            stl[i][j]=max(stl[i-1][j],stl[i-1][j-(1<<i-1)]);
        }
    }
    for(int i=1;i<=n;i++) rsm[i]=sm[i-1]-a[i];
    for(int i=1;i<=n;i++) str[0][i]=rsm[i];
    for(int i=1;i<=19;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            str[i][j]=min(str[i-1][j],str[i-1][j+(1<<i-1)]);
        }
    }
    while(q--){
        ll nw,pos,tim;
        read(nw),read(pos),read(tim);
        int r=lower_bound(x+1,x+n+1,pos)-x,l=r-1;
        if(r==n+1){
            writesp(nw);
            continue;
        }
        // cout<<l<<" "<<r<<" "<<nw<<" "<<pos<<" "<<tim<<endl;
        while(1){
            int mxr=upper_bound(x+1,x+n+1,pos+tim)-x;
            int nwr=r;
            for(int i=19;i>=0;i--){
                if(nwr+(1<<i)-1<mxr){
                    // cout<<"***"<<nwr<<" "<<i<<" "<<str[i][nwr]<<endl;
                    if(str[i][nwr]>=sm[l]-nw) nwr+=(1<<i);
                }
            }
            r=nwr;
            tim-=x[r]-pos;
            pos=x[r];
            // cout<<l<<" "<<r<<" "<<nw<<" "<<pos<<" "<<tim<<endl;
            if(tim<=0)break;
            if(r==n+1) break;
            int lstl=l,lstr=r;
            int mnl=lower_bound(x+1,x+n+1,pos-tim)-x-1;
            int nwl=l;
            for(int i=19;i>=0;i--){
                if(nwl-(1<<i)+1>mnl){
                    // cout<<"***"<<i<<" "<<nwl<<" "<<stl[i][nwl]<<endl;
                    if(stl[i][nwl]<=sm[r-1]+nw) nwl-=(1<<i);
                }
            }
            l=nwl;
            tim-=pos-x[l];
            pos=x[l];
            // cout<<l<<" "<<r<<" "<<nw<<" "<<pos<<" "<<tim<<endl;
            if(tim<=0) break;
            if(l==0) break;
            if(l==lstl&&r==lstr) break;
        }
        writesp(nw+sm[r-1]-sm[l]);
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    read(c),read(T);
    while(T--) solve();
    return 0;
}