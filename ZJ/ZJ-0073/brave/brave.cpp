/*
jidehuilaikachang
*/

#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10,RN=5e5;
const int inf=LONG_LONG_MAX/4;
int cid,T,n,q;
int a[N],b[N],sum[N];
int st[N][21];
int qid=0;
void build(){
    for(int i=1;i<=n;i++) st[i][0]=a[i];
    for(int j=1;j<=__lg(n);j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        }
    }
    return;
}
inline int query(int l,int r){
    int tmp=__lg(r-l+1);
    return max(st[l][tmp],st[r-(1<<tmp)+1][tmp]);
}
void solve(){
    cin>>n>>q;
    sum[0]=0;
    for(int i=0;i<=n+1;i++){
        a[i]=b[i]=0;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    build();
    // if(qid==124){
    //     for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
    //     cerr<<'\n';
    //     for(int i=1;i<=n;i++) cerr<<b[i]<<' ';
    //     cerr<<'\n';
    // }
    while(q--){
        int y,x,t;
        cin>>y>>x>>t;
        int l=lower_bound(b+1,b+n+1,x)-b-1,r=lower_bound(b+1,b+n+1,x)-b;
        int op=1,lsty=y;
        int lstL=0,lstR=0,cnt=0,chk=0;
        while(cnt<=60&&t>=0){
            cnt++;
            if(op==1){
                if(r==n+1) break;
                int curR=r-1;
                for(int i=__lg(n-r+1);i>=0;i--){
                    int nr=curR+(1<<i);
                    if(nr<=n&&query(r,nr)<=y+sum[curR]-sum[r-1]) curR=nr;
                }
                curR++;
                int t1=upper_bound(b+1,b+n+1,x+t)-b-1;
                curR=min(curR-1,t1);
                if(curR<r-1){
                    op=0;
                    t-=(b[curR+1]-x);
                    x=b[curR+1];
                    continue;
                }
                y+=sum[curR]-sum[r-1];
                r=curR+1;
                t-=(b[curR+1]-x);
                x=b[curR+1];
                if(curR>=n) break;
                if(lstR==r) op=0;
                lstR=r;
            }
            else{
                if(l==0) break;
                int curL=l+1;
                for(int i=__lg(l+1);i>=0;i--){
                    int nl=curL-(1<<i);
                    if(1<=nl&&query(nl,l)<=y+sum[l]-sum[curL-1]) curL=nl;
                }
                curL--;
                int t2=lower_bound(b+1,b+n+1,x-t)-b;
                curL=max(curL+1,t2);
                if(l<curL-1){
                    op=1;
                    t-=(x-b[curL-1]);
                    x=b[curL-1];
                    continue;
                }
                y+=sum[l]-sum[curL-1];
                l=curL-1;
                t-=(x-b[curL-1]);
                x=b[curL-1];
                if(curL<=1) break;
                if(lstL==l) op=1;
                lstL=l;
            }
            if(y==lsty) chk++;
            else chk=0;
            if(chk>=3) break;
            lsty=y;
        }
        cout<<y<<' ';
    }
    cout<<'\n';
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int _begin_time=clock();
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        qid++;
        solve();
    }
    int _end_time=clock();
    // cerr<<"Time: "<<1.*(_end_time-_begin_time)/CLOCKS_PER_SEC<<"s. \n";
    return 0;
}