#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pll pair<long long,long long>
#define INF (1e18)

const int N=5e5+9;
const int MOD=998244353;

// zhe sha jian pan a
// tai ka le1
// ni men nfls jian pan dou zhe yang????????
// brave10 pao le 3s,logVlogn
// Hui Ying Ma?????

void chkmin(int &x,int y){x=(x>y?y:x);}
void chkmax(int &x,int y){x=(x<y?y:x);}
void chkmin(ll &x,ll y){x=(x>y?y:x);}
void chkmax(ll &x,ll y){x=(x<y?y:x);}

int n,q;
ll a[N],x[N],pre[N];
ll s1[20][N],t1[20][N],s2[20][N],t2[20][N];
pll get(ll b,ll y,int v,int &tt){
    if(v==1){
        int st=tt?tt:lower_bound(x+1,x+n+1,y)-x;
        int to=st;
        for(int j=19;j>=0;--j) if(to+(1<<j)-1<=n && b>=t1[j][to]){
            b+=s1[j][to]; to+=(1<<j);
        } tt=to;
        return {to,b};
    }
    if(v==-1){
        int st=tt?tt:upper_bound(x+1,x+n+1,y)-x-1;
        int to=st;
        for(int j=19;j>=0;--j) if(to-(1<<j)+1>=1 && b>=t2[j][to]){
            //cout<<j<<' '<<to<<' '<<b<<' '<<t2[j][to]<<' '<<s2[j][to]<<endl;
            b+=s2[j][to]; to-=(1<<j);
        } tt=to;
        return {to,b};
    }
}
ll solve(ll b,ll y,ll r){
    if(y>x[n]) return b;
    ll L=y,R=y,nw=y; int v=1,flgL=0,flgR=0;
    int iL=0,iR=0;
    while(r>=0){ //cout<<L<<' '<<R<<' '<<nw<<' '<<r<<' '<<b<<endl;
        if(v==1){
            pll res=get(b,nw,v,iR);
            int to=res.fir; ll tb=res.sec;
            if(to==n+1){
                if(x[n]-nw<=r) return tb;
                else{
                    int st=lower_bound(x+1,x+n+1,nw)-x;
                    int ed=upper_bound(x+1,x+n+1,nw+r)-x;
                    return b+pre[ed-1]-pre[st-1];
                }
            }else{ //cout<<to<<' '<<tb<<endl;
                if(x[to]==R) flgR++;
                else flgR=0;
                if(x[to]-nw<=r){
                    R=x[to]; b=tb; r-=(x[to]-nw);
                    if(R-L<=r) r-=(R-L),nw=L;
                    else return tb;
                }else{
                    int st=lower_bound(x+1,x+n+1,nw)-x;
                    int ed=upper_bound(x+1,x+n+1,nw+r)-x;
                    //cout<<st<<' '<<ed<<endl;
                    chkmin(ed,to);
                    return b+pre[ed-1]-pre[st-1];
                }
            }
        }
        if(v==-1){
            pll res=get(b,nw,v,iL);
            int to=res.fir; ll tb=res.sec;
            //cout<<to<<' ' <<tb<<endl;
            if(to==0){
                if(nw-x[1]<=r) return tb;
                else{
                    int st=upper_bound(x+1,x+n+1,nw)-x-1;
                    int ed=lower_bound(x+1,x+n+1,nw-r)-x;
                    return b+pre[st]-pre[ed-1];
                }
            }else{
                //cout<<to<<' '<<tb<<endl;
                if(x[to]==L) flgL++;
                else flgL=0;
                if(nw-x[to]<=r){
                    L=x[to]; b=tb; r-=(nw-x[to]);
                    if(R-L<=r) r-=(R-L),nw=R;
                    else return tb;
                }else{
                    int st=upper_bound(x+1,x+n+1,nw)-x-1;
                    int ed=lower_bound(x+1,x+n+1,nw-r)-x;
                    chkmax(ed,to+1);
                    return b+pre[st]-pre[ed-1];
                }
            }
        }
        v*=-1; if(flgL+flgR>=2) break;
    } return b;
}
void Mian(int TC){
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    for(int i=1;i<=n;++i) s1[0][i]=t1[0][i]=s2[0][i]=t2[0][i]=a[i];
    for(int j=1;j<=19;++j)
        for(int i=1;i+(1<<j)-1<=n;++i)
            s1[j][i]=s1[j-1][i]+s1[j-1][i+(1<<j-1)],
            t1[j][i]=max(t1[j-1][i],t1[j-1][i+(1<<j-1)]-s1[j-1][i]);
    for(int j=1;j<=19;++j)
        for(int i=n;i-(1<<j)+1>=1;--i)
            s2[j][i]=s2[j-1][i]+s2[j-1][i-(1<<j-1)],
            t2[j][i]=max(t2[j-1][i],t2[j-1][i-(1<<j-1)]-s2[j-1][i]);

    /*
    if(TC==297){
        cout<<n<<' '<<q<<endl; for(int i=1;i<=n;++i) cout<<a[i]<<' '; cout<<endl;
        for(int i=1;i<=n;++i) cout<<x[i]<<' '; cout<<endl;
    }
    */

    while(q--){
        ll b,y,r; cin>>b>>y>>r;
        //if(TC==297) cout<<b<<' '<<y<<' '<<r<<endl;
        cout<<solve(b,y,r)<<' ';
    } cout<<'\n';
}
void Mianclr(){
    for(int i=1;i<=n;++i) a[i]=pre[i]=0;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int T=1,c=0,Cnt=0; cin>>c>>T;
    while(T--){ ++Cnt;
        Mianclr();
        Mian(Cnt);
    }
}
/*
0 1

6 6
1 8 8 1 2 1
-6 -4 -2 0 2 4
1 1 8
1 1 9
1 1 10
1 1 1000
1 1 1000
2 1 1000


Myout :
2 2 4 5 5 5

Answer:
2 4 4 5 5 5

0 1

6 1
1 8 8 1 2 1
-6 -4 -2 0 2 4
1 1 9
*/
