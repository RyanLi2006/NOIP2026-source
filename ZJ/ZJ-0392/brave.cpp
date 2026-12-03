#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
const int INF=1e18;
bool memf1;
int n,Q;
int a[N],maxnl[N],maxnr[N],x[N],nxtl[N],nxtr[N],sum[N];
void solveq(){//似乎实际也可以二分查找？哪个更小呢。使用查询时，没有跳到底的情况最多只会发生log次。似乎差不多。//不对。有问题。还是使用二分？
    int b,y,r;cin>>b>>y>>r;//分别力量、位置、以及时间。
    int fl=1;//方向
    int Lmax,Rmax;
    int posy=lower_bound(x+1,x+1+n+1,y)-x-1;//y在哪个后面
    // cout<<y<<"posy"<<posy<<';';
    if(r>=x[posy+1]-y) r-=x[posy+1]-y,posy++;
    else return cout<<b<<'\n',void();
    Lmax=posy-1;Rmax=posy;
    if(r==0&&b>=a[posy]) b+=a[posy];
    int cnt=0;
    while(r>0&&cnt<2&&posy<=n&&posy>0){
        if(fl==1){
            if(b>=a[posy]){//posy应该是下一个要访问的节点。
                int nxt=nxtr[posy]-1;//最远可到达
                if(x[nxt]-x[posy]<=r){
                    // if(<0) cout<<'p';
                    if(nxt==posy) break;
                    // cout<<nxt<<'?'<<posy<<' '<<x[nxt]-x[posy]<<' '<<r<<'!';
                    b+=sum[nxt]-sum[posy-1];
                    r-=x[nxt]-x[posy];
                    posy=nxt;
                    Rmax=posy;
                    if(r==0) break;
                }
                else{
                    int L=posy,R=nxt,ans=L;
                    while(L<=R){
                        int mid=L+R>>1;
                        if(x[mid]-x[posy]<=r) ans=mid,L=mid+1;
                        else R=mid-1;
                    }
                    cout<<b+sum[ans]-sum[posy-1]<<'\n';
                    return ;
                }
                cnt=0;
            }
            else fl=2;r-=x[posy]-x[Lmax],posy=Lmax,cnt++;
        }
        else {
            if(b>=a[posy]){
                int nxt=nxtl[posy]+1;//最远可到达
                if(x[posy]-x[nxt]<=r){
                    b+=sum[posy]-sum[nxt-1];
                    r-=x[posy]-x[nxt];
                    posy=nxt-1;
                    Lmax=posy;
                    if(r==0) break;
                }
                else{
                    int L=nxt,R=posy,ans=R;
                    while(L<=R){
                        int mid=L+R>>1;
                        if(x[posy]-x[mid]<=r) ans=mid,R=mid-1;
                        else L=mid+1;
                    }
                    cout<<b+sum[posy]-sum[ans-1]<<'\n';
                    return ;
                }
                cnt=0;
            }
            else fl=1;r-=x[Rmax]-x[posy],posy=Rmax,cnt++;
        }
    }
    // cout<<"the ans is ";
    cout<<b<<'\n';
}
priority_queue<pair<int,int> > q;
void solve(){//最多转向44次。
    cin>>n>>Q;
    maxnl[0]=-INF;
    x[0]=-INF;
    x[n+1]=INF;
    maxnr[n+1]=-INF;
    
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i],maxnl[i]=max(maxnl[i-1],a[i]+sum[i]);
    for(int i=n;i>=1;i--) 
        maxnr[i]=max(maxnr[i+1],a[i]-sum[i-1]); 
    for(int i=1;i<=n;i++){
        q.push({-(a[i]+sum[i-1]),i});
        while(!q.empty()&&(-q.top().first<a[i]-sum[i-1])){//式子等下改
            nxtr[q.top().second]=i,q.pop();
        }
    }
    while(!q.empty())
        nxtr[q.top().second]=n,q.pop();
    for(int i=n;i>=1;i--){
        q.push({-(a[i]+sum[i]),i});
        while(!q.empty()&&-q.top().first<a[i]+sum[i]){
            nxtl[q.top().second]=i,q.pop();
        }
    }
    while(!q.empty())
        nxtl[q.top().second]=1,q.pop();
    //测试
    // for(int i=1;i<=n;i++) cout<<nxtl[i]<<' ';
    // cout<<'\n';
    // cout<<'+'<<'\n';
    // for(int i=1;i<=n;i++) cout<<nxtr[i]<<' ';
    // cout<<'\n';
    
    /*
    for(int i=1;i<=n;i++){//维护往左、右，最远可以到达的点。
        int w=2*a[i];
        nxtl[i]=nxtr[i]=i;
        while(nxtr[i]!=n){
            if(a[nxtr[i]+1]<=w){
                if(w-sum[nxtr[i]]>=maxnr[nxtr[i]+1]){nxtr[i]=n;break;}//应该在这里二分查找。找到最小的满足。这样只有一条log
                w+=a[nxtr[i]+1],nxtr[i]++;
            }
            else break;
        }
        w=2*a[i];
        while(nxtl[i]!=1){
            if(a[nxtl[i]-1]<=w){
                if(w+sum[i-1]>=maxnl[nxtl[i]-1]){nxtl[i]=1;break;}
                w+=a[nxtl[i]-1],nxtl[i]--;
            }
            else break;
        }
    }
    */
    
        //维护完毕。接下来是模拟。
    while(Q--) solveq();
}
bool memf2;
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    // cout<<'?';
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // clock_t _st=clock();
    int C,T;cin>>C>>T;
    while(T--) solve();
    // clock_t _ed=clock();
    // cerr<<((_ed-_st)/(1.0*CLOCKS_PER_SEC))<<'\n';
    // cerr<<((&memf2-&memf1)*1.0)/1024/1024<<"MB\n";
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/