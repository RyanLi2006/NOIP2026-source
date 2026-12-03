#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
using namespace chrono;
#define runTime0 auto _t0=steady_clock::now()
#define seeTime cerr<<"RunTime: "<<duration<double,micro>(steady_clock::now()-_t0).count()<<"ms\n"
#else
#define runTime0
#define seeTime
#endif
typedef long long ll;
const int N=500050;
ll a[N],x[N],sum[N];
int n;
bool fl[N],disa[N];

inline void Main1_9(){
    int Q;cin>>n>>Q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int q=1;q<=Q;q++){
        for(int i=1;i<=n;i++){fl[i]=0;}
        for(int i=1;i<=n;i++){disa[i]=0;}
        ll b,y,r;cin>>b>>y>>r;
        int st=lower_bound(x+1,x+n+1,y)-x;
        // cerr<<st<<"start\n";
        int d=1,pos=st;
        // cerr<<"rp++\n";
        while(r>=0){
            if(pos<1||n<pos){
                break;
            }
            r-=(x[pos]-y)*d;
            y=x[pos];
            // cerr<<pos<<" "<<d<<" "<<b<<" "<<y<<" "<<r<<'\n';
            if(r<0){break;}
            if(disa[pos]){

            }else if(a[pos]<=b){
                b+=a[pos];
                disa[pos]=1;
            }else{
                if(fl[pos]){
                    break;
                }
                d=-d;
                fl[pos]=1;
            }
            pos+=d;
            
        }
        // cout<<b<<' ';
        cout<<b;
        if(q!=Q){cout<<' ';}
    }
    cout<<'\n';
    return; 
}
namespace TaskCD{
int mn[N],mx[N];
struct Node{
    ll val;
    int pos;
    bool operator<(const Node&A)const {
        return val<A.val;
    }
    bool operator<=(const Node &A)const {
        return (*this<A)||val==A.val;
    }
};
vector<Node> pre,suf;
void Main(){
    int Q;cin>>n>>Q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    ll b,y,r;
    cin>>b>>y>>r;
    int st=lower_bound(x+1,x+n+1,y)-x;
    for(int i=1;i<st;i++){
        pre.emplace_back((Node){a[i]-(sum[st-1]-sum[i]),i});
    }
    for(int i=st;i<=n;i++){
        suf.emplace_back((Node){a[i]-(sum[i-1]-sum[st-1]),i});
    }
    sort(pre.begin(),pre.end(),[](const Node &A,const Node &B){
        return A.val<B.val;
    });
    sort(suf.begin(),suf.end(),[](const Node &A,const Node &B){
        return A.val<B.val;
    });
    int presz=pre.size();
    mx[presz]=0;
    for(int i=presz-1;i>=0;i--){
        mx[i]=max(mx[i+1],pre[i].pos);
    }
    /**/int sufsz=suf.size();
    mn[sufsz]=n+1;
    for(int i=sufsz-1;i>=0;i--){
        mn[i]=min(mn[i+1],suf[i].pos);
    }
    
    for(int q=1;q<=Q;q++){
        if(q^1){cin>>b>>y>>r;}
        int R=upper_bound(suf.begin(),suf.end(),(Node){b,0})-suf.begin();
        R=mn[R];
        int TR=upper_bound(x+1,x+n+1,y+r)-x;
        R=min(TR-1,R);
        b+=sum[R]-sum[st-1];
        r-=x[R]-y;
        /**/int L=upper_bound(pre.begin(),pre.end(),(Node){b,0})-pre.begin();
        // int L=0;
        if(r>=0){
            int TL=upper_bound(x+1,x+n+1,x[R]-r)-x;
            L=mx[L];
            L=max(TL,L);
        }
        b+=sum[st-1]-sum[L-1];
        cout<<b<<' ';
    }
    cout<<'\n';
}
void MainC(){
int Q;cin>>n>>Q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    suf.clear();
    for(int i=1;i<=n;i++){
        suf.emplace_back((Node){a[i]-sum[i-1],i});
    }
    sort(suf.begin(),suf.end(),[](const Node &A,const Node &B){
        return A.val<B.val;
    });
    mn[n]=n+1;
    for(int i=n-1;i>=0;i--){
        mn[i]=min(mn[i+1],suf[i].pos);
    }
    // cerr<<"rp++\n";
    for(int q=1;q<=Q;q++){
        ll b,y,r;cin>>b>>y>>r;
        int R=upper_bound(suf.begin(),suf.end(),(Node){b,0})-suf.begin();
        R=mn[R]-1;
        // cerr<<R<<':';
        int TR=upper_bound(x+1,x+n+1,y+r)-x;
        R=min(TR-1,R);
        // cerr<<TR-1<<' ';
        // cerr<<R<<'\n';
        b+=sum[R];
        // r-=x[R]-y;
        // cout<<b<<' ';
        cout<<b;
        if(q!=Q){cout<<' ';}
    }
    cout<<'\n';
    return;
}
}//namespace TaskCD
/*
0 1
1 1
5
5
4 4 1

chouchumanzhi???
*/
int main(){
    runTime0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int tid,T;cin>>tid>>T;
    if(!tid){
        while(T--){TaskCD::MainC();}
    }else if(1<=tid&&tid<=9){
        while(T--){Main1_9();}
    }else if(1<=tid&&tid<=3){
        
    }else if(15<=tid&&tid<=17){
        while(T--){TaskCD::MainC();}
    }else if(1<=tid&&tid<=3){
        
    }else if(1<=tid&&tid<=3){
        
    }else{
        while(T--){Main1_9();}
    }
    seeTime;    
    return 0;
}
/*
g++ "HB-0112/brave/brave.cpp" -o T2 -Wall -Wextra -Wshadow -DLOCAL
./T2 >T2.ans <"down/brave/brave7.in"
diff T2.ans "down/brave/brave7.ans"
*/