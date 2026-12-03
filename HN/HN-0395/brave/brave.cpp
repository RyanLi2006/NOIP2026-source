#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,t;
int n,q;
int a[N],s[N],p[N];
int lo[N],st[N][20];
int la[N],nxt[N];
int query(int l,int r){
    if(l>r) return 0;
    int lg=lo[r-l+1];
    return max(st[l][lg],st[r-(1<<lg)+1][lg]);
}
void solver(int &r,int &w,int &t){
    //cout<<r<<" "<<w<<" "<<t<<"   r\n";
    while(w>=a[r]&&r<=n){
        w+=a[r];
        if(t<p[nxt[r]]-p[r]){
            int pos=upper_bound(p+1,p+n+1,p[r]+t)-p-1;
            w+=s[pos]-s[r];
            t=0;
            break;
        }
        t-=p[nxt[r]]-p[r];
        w+=s[nxt[r]-1]-s[r];
        r=nxt[r];
    }
  // cout<<r<<" "<<w<<" "<<t<<"\n";
}
void solvel(int &l,int &w,int &t){
    //cout<<l<<" "<<w<<" "<<t<<"\n";
    while(w>=a[l]&&l>=1){
        w+=a[l];
        if(t<p[l]-p[la[l]]){
            int pos=lower_bound(p+1,p+n+1,p[l]-t)-p;
            w+=s[l-1]-s[pos-1];
            t=0;
            break;
        }
        t-=p[l]-p[la[l]];
        w+=s[l-1]-s[la[l]];
        l=la[l];
    }
    //cout<<l<<" "<<w<<" "<<t<<"\n";
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>p[i];
    p[0]=p[1];p[n+1]=p[n];
    a[0]=a[n+1]=1e18;
    for(int i=1;i<=n;i++) st[i][0]=a[i];
    for(int i=2;i<=n;i++) lo[i]=lo[i/2]+1;
    for(int j=1;j<=lo[n];j++) for(int i=1;i+(1<<j)-1<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    for(int i=1;i<=n;i++){
        if(query(1,i-1)<=2*a[i]){
            la[i]=0;
            continue;
        }
        int l=1,r=i-1,mid;
        while(l<=r){
            mid=(l+r)/2;
            if(query(mid,i-1)>2*a[i]) l=mid+1;
            else r=mid-1;
        }
        la[i]=min(i-1,l);
    }
    for(int i=1;i<=n;i++){
        if(query(i+1,n)<=2*a[i]){
            nxt[i]=n+1;
            continue;
        }
        int l=i+1,r=n,mid;
        while(l<=r){
            mid=(l+r)/2;
            if(query(i+1,mid)>2*a[i]) r=mid-1;
            else l=mid+1;
        }
        nxt[i]=max(r,i+1);
    }
    for(int w,x,t;q--;){
        cin>>w>>x>>t;
        int r=upper_bound(p+1,p+n+1,x)-p;
        int l=r-1;
        //cout<<l<<" "<<r<<"\n";
        if(r>n){
            cout<<w<<" ";
            continue;
        }
        t-=p[r]-x;
        bool op=1;
        while(t>=0){
            if((a[l]>w&&a[r]>w)) break;
            if(op==1){
                solver(r,w,t);
                if(r>n) break;
            }else{
                solvel(l,w,t);
                if(l<1) break;
            }
            op^=1;
            t-=p[r]-p[l];
        }
        cout<<w<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    while(t--) solve();
}
/*
0 1
6 1
10 30 19 26 15 19
0 3 6 9 12 15
10 1 528785641381572
*/
