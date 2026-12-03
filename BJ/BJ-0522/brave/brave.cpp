#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int N=5e5+5;

ll p[N],w[N];
ll sum[N];
int nxt[N],pre[N];//左右第一个大于等于 2a[i] 
int n,Q;
int Log2[N];

struct ST_Table{
    ll mx[N][20];
    void init(){
        for(int i=1;i<=n;i++)mx[i][0]=w[i];
        for(int k=1;k<=Log2[n];k++){
            for(int i=1;i+(1<<k)-1<=n;i++){
                mx[i][k]=max(mx[i][k-1],mx[i+(1<<k-1)][k-1]);
            }
        }
    }
    int query(int L,int R){
        int k=Log2[R-L+1];
        return max(mx[L][k],mx[R-(1<<k)+1][k]);
    }
}st;

int getL(int pos,ll num){
    int L=1,R=pos;
    while(L<R){
        int mid=L+R+1>>1;
        if(st.query(mid,pos)>=num)L=mid;
        else R=mid-1;
    }
    if(st.query(L,pos)<num)return 0;
    return L;
}

int getR(int pos,ll num){
    int L=pos,R=n;
    while(L<R){
        int mid=L+R>>1;
        if(st.query(pos,mid)>=num)R=mid;
        else L=mid+1;
    }
    if(st.query(pos,L)<num)return n+1;
    return L;
}

int expendR(ll e,int pos,ll &r){
    if(pos==n+1)return pos;
    if(e<w[pos])return pos;
    int old=pos;
    while(pos!=n+1){
        if(nxt[pos]!=n+1 && r>=p[nxt[pos]]-p[pos]){
            r-=p[nxt[pos]]-p[pos];
        }else{
            int tmp=upper_bound(p+1,p+1+n,p[pos]+r)-p;
            // cerr<<"*"<<p[pos]<<" "<<r<<endl;
            r=-1;
            return tmp;
        }
        pos=nxt[pos];
        if(sum[pos-1]-sum[old-1]+e<w[pos])return pos;
    }
    return pos;
}

int expendL(ll e,int pos,ll &r){
    if(pos==0)return pos;
    if(e<w[pos])return pos;
    int old=pos;
    while(pos!=n+1){
        if(pre[pos]!=0 && r>=p[pos]-p[pre[pos]]){
            r-=p[pos]-p[pre[pos]];
        }else{
            int tmp=lower_bound(p+1,p+1+n,p[pos]-r)-p-1;
            r=-1;
            return tmp;
        }
        // cerr<<pos<<"->"<<pre[pos]<<endl;
        pos=pre[pos];
        if(sum[old]-sum[pos]+e<w[pos])return pos;
    }
    return pos;
}

void work(){
    ll e,s,r;
    cin>>e>>s>>r;
    ll curR=lower_bound(p+1,p+1+n,s)-p,curL=curR-1;
        // cerr<<"I  "<<e<<","<<s<<","<<r<<","<<curL<<","<<curR<<endl;

    while(r){
        if(r<p[curR]-s){
            break;
        }
        r-=p[curR]-s;
        bool flag=false;
        int newR=expendR(e,curR,r);
        flag|=newR!=curR;
        e+=sum[newR-1]-sum[curR-1];
        curR=newR;
        if(curR==n+1)break;
        s=p[curR];

        // cerr<<"II "<<e<<","<<s<<","<<r<<","<<curL<<","<<curR<<endl;

        if(r<s-p[curL]){
            break;
        }
        r-=s-p[curL];
        int newL=expendL(e,curL,r);
        flag|=newL!=curL;
        e+=sum[curL]-sum[newL];
        curL=newL;
        if(curL==0)break;
        s=p[curL];

        if(!flag)break;
        // cerr<<"III"<<e<<","<<s<<","<<r<<","<<curL<<","<<curR<<endl;

    }
    cout<<e<<" ";
}

void solve(){
    cin>>n>>Q;
    for(int i=1;i<=n;i++)cin>>w[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+w[i];
    st.init();
    for(int i=1;i<=n;i++){
        pre[i]=getL(i,2*w[i]);
        nxt[i]=getR(i,2*w[i]);
    }
    // for(int i=1;i<=n;i++){
    //     cerr<<i<<": "<<pre[i]<<","<<nxt[i]<<endl;
    // }
    while(Q--){
        work();
    }
    cout<<"\n";
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int CASE,T;
    cin>>CASE>>T;
    Log2[0]=-1;
    for(int i=1;i<N;i++){
        Log2[i]=Log2[i>>1]+1;
    }
    while(T--){
        solve();
    }
    return 0;
}