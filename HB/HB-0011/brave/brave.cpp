#include <bits/stdc++.h>
#include <cassert>
using namespace std;
const int mod=998244353;
typedef long long ll;
namespace Shizuru_Nakatsu{
    /*
    struct seg{
        int index(int l,int r){
            return l+r|l!=r;
        }
        
        #define k index(l,r)
        #define mid ((l+r)/2)
        #define lc index(l,mid)
        #define rc index(mid+1,r)

        struct node{
            int x,sum;
        }tr[1000005];
        void push_up(int l,int r){
            tr[k]=tr[lc]+tr[rc];
        }
    }*/
    ll s[500005];
    int n,q;
    ll a[500005];
    ll x[500005];
    void init(){

    }
    ll calc(ll v){
        int l=0,r=n;
        while(l<r){
            int mid=(l+r+1)/2;
            if(x[mid]>v)r=mid-1;
            else l=mid;
        }
        return l;
    }
    ll calcr(ll pos,ll val){
        int l=pos,r=n+1;
        while(l<r){
            int mid=(l+r)/2;
            if(s[mid]-s[pos-1]>=val)r=mid;
            else l=mid+1;
        }
        return l;
    }
    ll calcl(ll pos,ll val){
        int l=0,r=pos;
        while(l<r){
            int mid=(l+r+1)/2;
            if(mid==0||s[pos]-s[mid-1]>=val)l=mid;
            else r=mid-1;
        }
        return l;
    }
    void my_love(){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];s[i]=s[i-1]+a[i];
        }s[n+1]=1e18;s[0]=0;a[n+1]=1e18;a[0]=1e18;x[n+1]=1e18;x[0]=-1e18;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            ll b,y;
            ll r;
            cin>>b>>y>>r;
            int c=calc(y-1);c++;
            r-=x[c]-y;
            // assert(x[c]>y);
            int op=0;
            ll l1=c,rr=c-1,fl=0,fr=0;
            while(r>=0){
                // cout<<"\nnow "<<l1<<" "<<rr<<" "<<c<<" "<<r<<"\n";
                if(op==0){
                    if(rr>=n)break;
                    ll now=calcr(rr+1,b+s[rr]-s[l1-1]);
                    if(r<x[now]-x[c]){
                    // cout<<"r"<<now<<"\n";
                        rr=max(rr,calc(x[c]+r));
                        break;
                    }
                    r-=x[now]-x[c];
                    rr=max(rr,now-1);
                    c=now;
                    if(b+s[rr]-s[l1-1]<a[now]){
                        if(fr==now)break;
                        op^=1;fr=now;
                    }
                    else {
                        fr=0;
                        rr=max(rr,now);
                    }
                    if(rr>=n)break;
                }
                else{
                    if(l1<=1)break;
                    ll now=calcl(l1-1,b+s[rr]-s[l1-1]);
                    if(r<x[c]-x[now]){
                        l1=min(l1,calc(x[c]-r-1)+1);
                        break;
                    }
                    r-=x[c]-x[now];
                    l1=min(l1,now+1);
                    c=now;
                    if(b+s[rr]-s[l1-1]<a[now]){
                        if(fl==now)break;
                        op^=1;fl=now;
                    }
                    else {
                        fl=0;
                        l1=min(l1,now);
                    }
                }
            }
            if(l1==0)l1=1;
            cout<<b+s[rr]-s[l1-1]<<" ";
            // cout<<"\n";
        }cout<<"\n";
        return;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    Shizuru_Nakatsu::init();
    while(T--){
        Shizuru_Nakatsu::my_love();
    }
    return 0;
}

/*
ex:13 31 17 5 11 34
*/