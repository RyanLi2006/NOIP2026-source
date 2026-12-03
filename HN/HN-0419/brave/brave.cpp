/*
首先只要胜利勇士就一定向当前方向一直走
其次勇士走路不影响战斗力，所以只考虑走路的时间即可
那么勇士移动就可以看作从第 i 关到第 i+1/i-1 关，时间为 |x[i]-x[i+1/i-1]|
于是我们得到了一个 O(qn) 的做法

对于性质 C，y[j]<x[1]，这说明勇士只能往右边走，一旦打不过就没有翻盘的机会了
那么如何 O(1) 得知会在哪停止呢？
记 g[i] 表示勇士从第 1 关开始，恰好在第 i 关结束（没打过）的最小战斗力
则 b[j]>=(g[i]-1 -> g'[i]) 就表示勇士能闯过第 i 关；否则会在第 i 关及以前失败，有单调性可以二分

预计 48pts...
*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

int const N=5e5+10;
int n,q,lst[N],nxt[N];
ll g[N],sum[N];
bool vis[N];

struct Edge{
    ll a,x;
}an[N];

int find(ll pos){
    int l=0,r=n+1;
    while(l+1<r){
        int mid=(l+r)/2;
        if(an[mid].x>=pos) r=mid;
        else l=mid;
    }
    return r;
}

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>an[i].a;
    for(int i=1;i<=n;i++) cin>>an[i].x;
    ll tmp=0;
    sum[0]=0;
    for(int i=1;i<=n;i++){
        if(tmp+sum[i-1]<an[i].a) tmp+=an[i].a-(tmp+sum[i-1]);
        g[i]=tmp,sum[i]=sum[i-1]+an[i].a;
    }
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        int p=find(y);
        if(p==1 && an[1].x>y){
            int lt=0,rt=n+1;
            while(lt+1<rt){
                int mid=(lt+rt)/2;
                if(an[mid].x-y<=r && b>=g[mid]) lt=mid;
                else rt=mid;
            }
            cout<<b+sum[lt]<<(q?' ':'\n');
            continue;
        }
        nxt[0]=1,lst[n+1]=n;
        for(int i=1;i<=n;i++) nxt[i]=i+1,lst[i]=i-1,vis[i]=0;
        bool t=1;
        while(p>=1 && p<=n){
            r-=abs(y-an[p].x);
            y=an[p].x;
            if(r<0) break;
            if(an[p].a<=b){
                b+=an[p].a;
                lst[nxt[p]]=lst[p];
                nxt[lst[p]]=nxt[p];
            }
            else{
                t=(!t);
                if(vis[p]) break;
                vis[p]=1;
            }
            if(t) p=nxt[p];
            else p=lst[p];
        }
        cout<<b<<(q?' ':'\n');
    }
    return ;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}