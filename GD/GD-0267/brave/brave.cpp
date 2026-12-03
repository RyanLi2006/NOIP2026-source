#include<bits/stdc++.h>
using namespace std;
#define rep(i,s,t) for(int i=s;i<=t;++i)
#define dep(i,s,t) for(int i=s;i>=t;--i)
#define endl '\n'
#define pb push_back
#define fst first
#define scd second
#define file(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);

using ll=long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

const int N=5e5+10;

ll a[N],pres[N],x[N],mx[19][N],lg[N];
void __solve(){
    int n,q;cin>>n>>q;
    rep(i,1,n){
        cin>>a[i];
        pres[i]=pres[i-1]+a[i];
        mx[0][i]=a[i];
    }
    rep(i,1,n) cin>>x[i];
    rep(i,1,18) rep(j,1,n-(1<<(i-1))) mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
    lg[1]=0;
    rep(i,2,n) lg[i]=lg[i>>1]+1;
    auto qry=[&](int l,int r){
        int t=lg[r-l+1];
        return max(mx[t][r-(1<<t)+1],mx[t][l]);
    };
    while(q--){
        ll b,y,s;cin>>b>>y>>s;
        int l=1,r=n;
        while(l<=r){
            int mid=(l+r)>>1;
            if(x[mid]>y) r=mid-1;
            else l=mid+1;
        }
        swap(l,r);
        if(l==n){
            cout<<b<<' ';
            continue;
        }
        int p=0;
        s-=x[r]-y;
        ll now=b;
        while(s>=0){
            if(now<min(a[l],a[r])) break;
            if(!p){
                if(now<a[r]){
                    p^=1;
                    s-=x[r]-x[l];
                    continue;
                }
                int tl=r,tr=n;
                while(tl<=tr){
                    int mid=(tl+tr)>>1;
                    if(qry(r,mid)<=now) tl=mid+1;
                    else tr=mid-1;
                }
                // cerr<<"OK";
                if(x[tr]-x[r]>s){
                // cerr<<"OK";
                    tl=r;
                    while(tl<=tr){
                        int mid=(tl+tr)>>1;
                        if(x[mid]-x[r]>s) tr=mid-1;
                        else tl=mid+1;
                    }
                    now+=pres[tr]-pres[r-1];
                    break;
                }
                now+=pres[tr]-pres[r-1];
                if(tr==n) break;
                s-=x[tr+1]-x[r];
                r=tr+1;
            }
            else{
                if(l==0) break;
                if(now<a[l]){
                    p^=1;
                    s-=x[r]-x[l];
                    continue;
                }
                int tl=1,tr=l;
                while(tl<=tr){
                    int mid=(tl+tr)>>1;
                    if(qry(mid,l)<=now) tr=mid-1;
                    else tl=mid+1;
                }
                if(x[l]-x[tl]>s){
                    tr=l;
                    while(tl<=tr){
                        int mid=(tl+tr)>>1;
                        if(x[l]-x[mid]>s) tl=mid+1;
                        else tr=mid-1;
                    }
                    now+=pres[l]-pres[tl-1];
                    break;
                }
                now+=pres[l]-pres[tl-1];
                if(tl==1) break;
                s-=x[l]-x[tl-1];
                l=tl-1;
            }
        }
        cout<<now<<' ';
    }
    cout<<endl;
}
int main(){
#ifndef DEBUG
    file(brave)
#endif
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--) __solve();
    return 0;
}//big#Surprise@26