#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int cid,T;
ll a[N],s[N],p[N];
ll d[N],c[N];
int n,Q;
ll st[N][20],st1[N][20];
inline ll get(int l,int r){
    int len=log2(r-l+1);
    return max(st[l][len],st[r-(1<<len)+1][len]);
}
inline ll get1(int l,int r){
    int len=log2(r-l+1);
    return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
inline void solve(ll b,ll z,ll tim){
    int l=1,r=n,pos=0;
    if(z>p[n]){
        cout<<b<<" ";
        return;
    }
    while(l<=r){
        int mid=l+r>>1;
        if(p[mid]<z) pos=mid,l=mid+1;
        else r=mid-1; 
    }
    if(pos==0){
        l=1,r=n;int ans=0;
        while(l<=r){
            int mid=l+r>>1;
            if(get(1,mid)<=b&&p[mid]-z<=tim) ans=mid,l=mid+1;
            else r=mid-1;
        }
        b+=s[ans];
        cout<<b<<" ";
    }
    else if(pos==n){
        
        cout<<b<<" ";
    }
    else{ 
        int nl=pos,nr=pos;
        l=pos+1,r=n;
        while(l<=r){
            int mid=l+r>>1;
            if(get(pos+1,mid)<=b-s[pos]&&p[mid]-z<=tim) nr=mid,l=mid+1;
            else r=mid-1;
        }
        tim-=p[nr+1]-z;
        if(nr==n){
            b+=s[nr]-s[pos];
            cout<<b<<" ";
            return;
        } 
        l=1,r=pos;nl=pos+1;
        while(l<=r){
            int mid=l+r>>1;
            if(get1(mid,pos)<=b+s[nr]&&p[nr+1]-p[mid]<=tim) nl=mid,r=mid-1;
            else l=mid+1;
        }
        if(nl==1){
            b+=s[nr];
            cout<<b<<" ";
            return;
        }
        if(nl==pos+1){
            b+=s[nr]-s[pos];
            cout<<b<<" ";
            return;
        }
        tim-=p[nr+1]-p[nl-1];
        while(tim>=0){
            l=nr+1,r=n,pos=0;
            while(l<=r){
                int mid=l+r>>1;
                if(get(nr+1,mid)<=b-s[nl-1]&&p[mid]-p[nl-1]<=tim) pos=mid,l=mid+1;
                else r=mid-1;
            }
            if(pos==0) break;
            if(pos==n){
                nr=n;break;
            }
            tim-=p[pos+1]-p[nl-1];
            nr=pos;
            l=1,r=nl-1,pos=nl;
            while(l<=r){
                int mid=l+r>>1;
                if(get1(mid,nl-1)<=b+s[nr]&&p[nr+1]-p[mid]<=tim) pos=mid,r=mid-1;
                else l=mid+1;
            }
            if(pos==nl) break;
            if(pos==1){
                nl=1;
                break;
            }
            tim-=p[nr+1]-p[pos-1];
            nl=pos;
        }
        cout<<b+s[nr]-s[nl-1]<<" ";
    }
} 
inline void work(){ 
    cin>>n>>Q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>p[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) d[i]=a[i]-s[i-1],c[i]=a[i]+s[i];
    for(int i=1;i<=n;i++) st[i][0]=d[i],st1[i][0]=c[i];
    for(int j=1;j<20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
        }
    } 
    while(Q--){
        ll b,z,tim;
        cin>>b>>z>>tim;
        solve(b,z,tim);
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    while(T--) work();
    return 0;
} 