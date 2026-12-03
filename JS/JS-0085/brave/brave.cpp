#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
const ll inf=1e18,mod=1e9+7;
ll n,q,a[N],x[N],l[N],r[N],sum[N],tmp[N];
void solve1(){
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) tmp[i]=a[i]-sum[i-1];
    tmp[0]=-inf;
    for(int i=1;i<=n;i++) tmp[i]=max(tmp[i],tmp[i-1]);
    for(int i=1;i<=q;i++){
        ll b,y,ri;cin>>b>>y>>ri;
        int pos1=upper_bound(x+1,x+n+1,ri+y)-x-1;
        int pos2=upper_bound(tmp+1,tmp+n+1,b)-tmp-1;
        int pos=min(pos1,pos2);
        cout<<(sum[pos]+b)<<" ";
    }
}
ll tree[N],vis[N];
set<int> s;
inline int lowbit(int x){
    return x&(-x);
}
void update(int pos,ll x){
    if(pos==0) return;
    while(pos<N){
        tree[pos]+=x;
        pos+=lowbit(pos);
    }
}
ll query(int pos){
    if(pos==0) return 0;
    ll ans=0;
    while(pos){
        ans+=tree[pos];
        pos-=lowbit(pos);
    }
    return ans;
}
void solve2(){
    for(int i=1;i<=n;i++) update(i,a[i]);
    for(int i=1;i<=q;i++){
        ll b,y,ri;cin>>b>>y>>ri;
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        ll pos=lower_bound(x+1,x+n+1,y)-x;
        ll dir=1,ti=x[pos]-y,ans=b,flag=0;
        a[0]=inf,x[0]=-inf,a[n+1]=inf,x[n+1]=inf;
        while(ti<=ri){
            if(vis[pos]==1){
                if(dir==1) ti+=x[pos+1]-x[pos],pos++;
                else ti+=x[pos]-x[pos-1],pos--;
            }
            else if(ans>=a[pos]){
                ans+=a[pos];
                update(pos,-a[pos]);
                vis[pos]=1;s.insert(pos);
                flag=0;
                if(ans>=30) break;
            }
            else{
                if(flag==1) break;
                dir^=1,flag=1;
            }
            if(dir==1) ti+=x[pos+1]-x[pos],pos++;
            else ti+=x[pos]-x[pos-1],pos--;
        }
        if(ans>=30){
            if(dir==1){
                int rpos=upper_bound(x+pos+1,x+n+1,x[pos]+ri-ti)-x-1;
                ans+=query(rpos)-query(pos);
            }
            else{
                int lpos=lower_bound(x+1,x+pos+1,x[pos]-ri+ti)-x;
                ans+=query(pos-1)-query(lpos-1);
            }
        }
        for(auto d:s) vis[d]=0,update(d,a[d]);
        s.clear();
        cout<<ans<<" ";
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        a[0]=inf,x[0]=-inf;
        a[n+1]=inf,x[n+1]=inf;
        if((c>=15&&c<=17)){
            solve1();
            cout<<"\n";
            continue;
        }
        for(int i=1;i<=q;i++){
            ll b,y,ri;cin>>b>>y>>ri;
            for(int j=1;j<=n;j++) l[j]=j-1,r[j]=j+1;
            ll pos=lower_bound(x+1,x+n+1,y)-x;
            ll dir=1,ti=x[pos]-y,ans=b,flag=0;
            while(ti<=ri){
                if(ans>=a[pos]){
                    ans+=a[pos];
                    l[r[pos]]=l[pos];
                    r[l[pos]]=r[pos];
                    flag=0;
                }
                else{
                    if(flag==1) break;
                    dir^=1,flag=1;
                }
                if(dir==1) ti+=x[r[pos]]-x[pos],pos=r[pos];
                else ti+=x[pos]-x[l[pos]],pos=l[pos];
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
