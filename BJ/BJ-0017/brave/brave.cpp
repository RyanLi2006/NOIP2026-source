#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
int n,q;
ll a[500005],x[500005];
struct qry{
    ll b,y,r;
}qr[500005];
#define DRi 0
#define DLe 1
struct State{
    ll bld;
    int l,r;
    ll pos;
    int posid;
    ll rstsec;
    int Dr,id;
    int bEnd;
}st[500005];
ll S[500005];
ll st1[500005][21];
ll st2[500005][21];
ll qmx1(int l,int r){
    int k=__lg(r-l+1);
    return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
ll qmx2(int l,int r){
    int k=__lg(r-l+1);
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
void solve(){
    cin>>n>>q;
    for(int i=2;i<=n+1;i++){
        cin>>a[i];
    }
    for(int i=2;i<=n+1;i++) cin>>x[i];
    n+=2;
    a[n]=a[1]=1e18;
    x[n]=1e18;
    x[1]=-1e18;
    S[0]=0;
    for(int i=1;i<=n;i++){
        S[i]=S[i-1]+a[i];
    }
    S[n+1]=S[n];
    for(int i=1;i<=n;i++){
        st1[i][0]=a[i]-S[i-1];
        st2[i][0]=a[i]+S[i];
    }
    for(int j=1;j<=20;j++){
        for(int i=1;i+(1<<(j-1))<=n;i++){
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=q;i++){
        cin>>qr[i].b>>qr[i].y>>qr[i].r;
        st[i].bld=qr[i].b;
        st[i].pos=qr[i].y;
        st[i].rstsec=qr[i].r;
        st[i].Dr=DRi;
        int p=lower_bound(x+1,x+1+n,qr[i].y)-x;
        st[i].r=p,st[i].l=p-1;
        st[i].bEnd=0;
        st[i].posid=p;
        int id=i;
        while(st[i].bld>=min(a[st[i].l],a[st[i].r])&&!st[i].bEnd){
            if(st[i].Dr==DRi){
                int L=st[i].r,R=n,nx=0;
                while(L<=R){
                    int mid=(L+R)/2;
                    if(qmx1(st[i].r,mid)>st[i].bld-S[max(st[i].r-1,0)]){
                        nx=mid;
                        R=mid-1;
                    }else{
                        L=mid+1;
                    }
                }
                if(x[nx]-st[id].pos>st[id].rstsec){
                    int p=upper_bound(x+1,x+1+n,st[id].pos+st[id].rstsec)-x-1;
                    st[id].bld+=max(0ll,S[p]-S[st[id].r-1]);
                    st[id].bEnd=1;
                }else{
                    st[id].bld+=S[nx-1]-S[st[id].r-1];
                    st[id].rstsec-=x[nx]-st[id].pos;
                    st[id].r=nx;
                    st[id].pos=x[nx];
                    st[id].posid=st[id].l;
                    st[id].Dr=!st[id].Dr;
                }
            }else{
                int L=1,R=st[i].l,nx=0;
                while(L<=R){
                    int mid=(L+R)/2;
                    if(qmx2(mid,st[i].l)>st[i].bld+S[st[i].l]){
                        nx=mid;
                        L=mid+1;
                    }else{
                        R=mid-1;
                    }
                }
                    if(st[id].pos-x[nx]>st[id].rstsec){
                        int p=lower_bound(x+1,x+1+n,st[id].pos-st[id].rstsec)-x;
                        st[id].bld+=max(0ll,S[st[id].l]-S[p-1]);
                        st[id].bEnd=1;
                    }else{
                        st[id].bld+=S[st[id].l]-S[nx];
                        st[id].rstsec-=st[id].pos-x[nx];
                        st[id].l=nx;
                        st[id].pos=x[nx];
                        st[id].posid=st[id].r;
                        st[id].Dr=!st[id].Dr;
                    }
            }
        }
        cout<<st[i].bld;
        if(i<q) cout<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}