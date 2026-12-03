#include<bits/stdc++.h>
#define endl '\n'
#define FILE(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define pb push_back
#define mem(a,v) memset(a,v,sizeof(a))
#define st first
#define nd second
// #define int long long
using namespace std;
using ll=long long;
using pii=pair<int,int>;
const int N=5e5+10;
int cid,T,n,q;
ll a[N],x[N];
bool f[N];
vector<int>vis;
int Find(ll y){
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]<y)l=mid+1;
        else r=mid-1;
    }
    return l;
}
void solve1(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    while(q--){
        ll b,y,r;cin>>b>>y>>r;
        int p=Find(y);r-=x[p]-y;
        // cerr<<p<<' ';
        if(r<0){
            cout<<b<<' ';
            continue;
        }
        for(int d=1,lst=0;p>=1&&p<=n;){
            if(b>=a[p]){
                ll tmp=abs(x[p]-x[p+d]);
                if(!f[p])f[p]=1,vis.pb(p),b+=a[p];
                if(r<tmp)break;
                r-=tmp,p+=d;
            }else{
                if(lst){
                    if(a[lst]>b) break;
                    swap(p,lst);
                }else lst=p,p-=d;
                ll tmp=abs(x[p]-x[lst]);
                if(r<tmp)break;
                r-=tmp,d=-d;
                
            }
            // cerr<<p<<' ';
        }
        cout<<b<<' ';
        for(int i:vis)f[i]=0;
        vis.clear();
        // cerr<<endl;
    }
    
    cout<<endl;
}
ll s[N],t[N];
int Find2(ll b,ll y,ll R){
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]-y>R||t[mid]>b)r=mid-1;
        else l=mid+1;
    }
    return r;
}
void solveC(){
    cin>>n>>q,t[0]=LLONG_MIN;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i],t[i]=max(t[i-1],a[i]-s[i-1]);
    for(int i=1;i<=n;i++)cin>>x[i];
    while(q--){
        ll b,y,r;cin>>b>>y>>r;
        int p=Find2(b,y,r);
        // cerr<<p<<' ';
        cout<<b+s[p]<<' ';
    }
    cout<<endl;
    // cerr<<endl;
}
void solveD(){

}
signed main(){
    FILE("brave"),
    ios::sync_with_stdio(false),
    cin.tie(0),cout.tie(0);
    for(cin>>cid>>T;T--;){
        if(cid>=15&&cid<=17)solveC();
        // else if(cid>=18&&cid<=19)solveD();
        else solve1();
    }
    return 0;
}
