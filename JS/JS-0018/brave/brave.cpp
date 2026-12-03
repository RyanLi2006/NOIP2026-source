#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define m_p make_pair
#define fr first
#define sc second
#define lowbit(x) (x&(-x))
#define P pair<int,int>
typedef long long ll;
int n,q;
struct Seg{
    ll t[2000005],w[500005];
    void build(int p,int l,int r){
        if(l==r){
            t[p]=w[l];
            return;
        }
        int mid=(l+r)/2;
        build(p*2,l,mid);build(p*2+1,mid+1,r);
        t[p]=max(t[p*2],t[p*2+1]);
    }
    int queryr(int p,int l,int r,ll v){
        if(l==r) return l;
        int mid=(l+r)/2;
        if(t[p*2+1]>v) return queryr(p*2+1,mid+1,r,v);
        return queryr(p*2,l,mid,v);
    }
    int queryR(int p,int l,int r,int L,int R,ll v){
        if(t[p]<=v) return -1;
        if(L<=l&&r<=R) return queryr(p,l,r,v);
        int mid=(l+r)/2;
        if(R>mid){
            int x=queryR(p*2+1,mid+1,r,L,R,v);
            if(x!=-1) return x;
        }
        if(L<=mid) return queryR(p*2,l,mid,L,R,v);
        return -1;
    }
    int queryl(int p,int l,int r,ll v){
        if(l==r) return l;
        int mid=(l+r)/2;
        if(t[p*2]>v) return queryl(p*2,l,mid,v);
        return queryl(p*2+1,mid+1,r,v);
    }
    int queryL(int p,int l,int r,int L,int R,ll v){
        //cout<<p<<" "<<l<<" "<<r<<" "<<t[p]<<" "<<v<<endl;
        if(t[p]<=v) return n;
        //cout<<"HI"<<endl;
        if(L<=l&&r<=R) return queryl(p,l,r,v);
        int mid=(l+r)/2;
        //cout<<"HI"<<endl;
        if(L<=mid){
            //cout<<"HI"<<endl;
            int x=queryL(p*2,l,mid,L,R,v);
            if(x!=n) return x;
        }
        if(R>mid) return queryL(p*2+1,mid+1,r,L,R,v);
        return n;
    }
};
Seg A,B;
ll a[500005],X[500005],S[500005];
int Qnxt(int p,ll v){
    /*
    int res1=n;
    for(int i=p;i<n;i++) if(a[i]-S[i]>v){
        res1=i;
        break;
    }
    //return n;
    int res2=A.queryL(1,0,n-1,p,n-1,v);
    if(res1!=res2) cout<<"NO "<<res1<<" "<<res2<<" "<<p<<" "<<v<<" "<<(ll)A.w[p]<<endl;
    //else cout<<"YES"<<endl;
    */
    return A.queryL(1,0,n-1,p,n-1,v);
}
int Qpre(int p,ll v){
    //for(int i=p;i>=0;i--) if(a[i]+S[i+1]>v) return i;
    //return -1;
    return B.queryR(1,0,n-1,0,p,v);
}
int tc;
void solve(){
    tc++;
    cin>>n>>q;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        cin>>X[i];
        S[i+1]=S[i]+a[i];
        A.w[i]=a[i]-S[i];
        B.w[i]=a[i]+S[i+1];
    }
    A.build(1,0,n-1);B.build(1,0,n-1);
    //if(tc==3) cout<<A.queryL(1,0,n-1,50,n-1,-47999974806)<<endl;
    //cout<<A.t[1]<<endl;
    //if(tc==-1){
    //    cout<<n<<" "<<q<<endl;
    //    for(int i=0;i<n;i++) cout<<a[i]<<" ";cout<<endl;
    //    for(int i=0;i<n;i++) cout<<X[i]<<" ";cout<<endl;
    //}
    while(q--){
        ll b,Y,t;cin>>b>>Y>>t;
        //if(tc==-1) cout<<b<<" "<<Y<<" "<<t<<endl;
        ll r=upper_bound(X,X+n,Y)-X;
        ll l=r-1,p=Y;
        while(1){
            if(r==n) break;
            int nr=Qnxt(r,b-S[r]);
            //cout<<r<<" "<<nr<<endl;
            if(t<X[min(n-1,nr)]-p){
                nr=upper_bound(X,X+n,p+t)-X;
                //cout<<p+t<<" "<<nr<<endl;
                if(nr>=r) b+=S[nr]-S[r];
                break;
            }
            b+=S[nr]-S[r];
            //cout<<b<<endl;
            if(nr==n) break;
            t-=(X[nr]-p);
            p=X[nr];
            if(l==-1) break;
            int nl=Qpre(l,b+S[l+1]);
            //cout<<l<<" "<<nl<<" "<<b+S[l+1]<<" "<<a[l]+S[l+1]<<endl;
            if(t<p-X[max(0,nl)]){
                nl=lower_bound(X,X+n,p-t)-X;
                if(nl<=l) b+=S[l+1]-S[nl];
                break;
            }
            b+=S[l+1]-S[nl+1];
            if(nl==-1) break;
            t-=(p-X[nl]);
            p=X[nl];
            if(nl==l&&nr==r) break;
            r=nr;l=nl;
        }
        cout<<b;
        if(q) cout<<" ";
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //gai long long
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}