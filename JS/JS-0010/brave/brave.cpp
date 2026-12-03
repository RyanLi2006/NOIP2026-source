#include<bits/stdc++.h>
using namespace std;
int cid,Tc;
#define N 500005
typedef long long ll;
ll a[N];
int nxt[N],pre[N];
int pos[N];
int n,Q;
int stk[N];
bool cmp(int x,int y){
    return a[x]>a[y];
}
ll prea[N];
ll solve(int L,int R,int b,int dir,ll t,int p){
    ll cur=prea[R-1]-prea[L]+b;
    if(L==0 && dir==-1 || R==n+1 && dir==1)return cur;
    if(cur<a[L] && cur<a[R])return cur;
    if(dir==1){
        if(p+t<pos[R])return cur;
        t-=pos[R]-p;p=pos[R];
        while(R<=n){
            if(cur<a[R])return solve(L,R,b,-1,t,p);
            R=nxt[R];
            if(t<pos[R]-p){
                int k=upper_bound(pos+1,pos+n+1,p+t)-pos-1;
                return prea[k]-prea[L]+b;
            }
            cur=prea[R-1]-prea[L]+b;
            t-=pos[R]-p;p=pos[R];
        }
        assert(R==n+1);
        return cur;
    }
    if(dir==-1){
        if(p-t>pos[L])return cur;
        t-=p-pos[L];p=pos[L];
        while(L>0){
            if(cur<a[L])return solve(L,R,b,1,t,p);
            L=pre[L];
            if(t<p-pos[L]){
                int k=lower_bound(pos+1,pos+n+1,p-t)-pos;
                return prea[R-1]-prea[k-1]+b;
            }
            cur=prea[R-1]-prea[L]+b;
            t-=p-pos[L];p=pos[L];
        }
        assert(L==0);
        return cur;
    }
    assert(false);
    return 0;
}
#define INF 0x3f3f3f3f3f3f3f3f
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>cid>>Tc;
    while(Tc--){
        cin>>n>>Q;
        a[0]=a[n+1]=INF;
        pos[0]=-1e9-5,pos[n+1]=1e9+5;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)prea[i]=prea[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>pos[i];
        int top=0;
        stk[0]=0;
        for(int i=1;i<=n;i++){
            a[0]=a[i]*2;
            pre[i]=stk[lower_bound(stk+1,stk+top+1,0,cmp)-stk-1];
            while(top && a[i]>=a[stk[top]])top--;
            stk[++top]=i;
        }
        top=0;
        stk[0]=n+1;
        for(int i=n;i>=1;i--){
            a[0]=a[i]*2;
            nxt[i]=stk[lower_bound(stk+1,stk+top+1,0,cmp)-stk-1];
            while(top && a[i]>=a[stk[top]])top--;
            stk[++top]=i;
        }
        // for(int i=1;i<=n;i++)cout<<pre[i]<<' '<<nxt[i]<<endl;
        while(Q--){
            int b,y;
            ll t;
            cin>>b>>y>>t;
            int p=lower_bound(pos+1,pos+n+1,y)-pos;
            cout<<solve(p-1,p,b,1,t,y);
            if(Q)cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}