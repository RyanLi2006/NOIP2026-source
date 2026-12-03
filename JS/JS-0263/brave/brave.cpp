#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define sum(x) tree[x].sum
#define l(x) tree[x].l
#define r(x) tree[x].r
#define add(x) tree[x].add
const int maxn=6e5+10;
int f[maxn][21],n,q,a[maxn],c[maxn],s[maxn];
void init(){
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++)f[i][k]=0;
    }
    for(int i=1;i<=n;i++)f[i][0]=a[i];
    for(int k=1;k<=20;k++){
        for(int i=1;i<=n;i++){
            f[i][k]=max(f[i+(1<<(k-1))][k-1],f[i][k-1]);
        }
    }
}
int query(int l,int r){
    int k=log2(r-l+1);
    return max(f[l][k],f[r-(1<<k)+1][k]);
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int TESTPOINT,TTT; cin>>TESTPOINT>>TTT;
    for(int T=1;T<=TTT;T++){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>c[i];
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
        }
        s[n+1]=s[n];
        init();
        while(q--){
            int k,co,t; cin>>k>>co>>t;
            int now=upper_bound(c+1,c+n+1,co)-c;
            if(now>n){
                cout<<k<<" ";
                continue;
            }
            if(query(now,n)<=k){
                int pos=upper_bound(c+1,c+n+1,co+t)-c;
                cout<<k+s[pos-1]-s[now-1]<<" ";
                continue;
            }
            int rgt;
            int l=now,r=n;
            while(l<r){
                int mid=(l+r)/2;
                if(query(l,mid)>k)r=mid;
                else l=mid+1;
            }
            rgt=r;
            int cost=c[rgt]-co;
            if(cost>t){
                int pos=upper_bound(c+1,c+n+1,co+t)-c;
                cout<<k+s[pos-1]-s[now-1]<<" ";
                continue;
            }
            int ans=k;
            t-=cost;
            ans+=s[rgt-1]-s[now-1];

            // now we are at rgt
            // go left!
            int lft=-1;
            for(int i=now-1;i>=1;i--){
                if(a[i]>k){lft=i; break;}
            }
            if(lft==-1){
                int pos=upper_bound(c+1,c+n+1,c[rgt]-t)-c;
                ans+=s[rgt-1]-s[pos-1];
                cout<<ans<<"\n";
                continue;
            }
            cost=c[rgt]-c[lft];
            ans+=(t/cost)*(s[rgt-1]-s[lft]);
            if((t/cost)&1){
                // we re at lft!
                // go rgt!
                t%=cost;
                int pos=upper_bound(c+1,c+n+1,c[lft]+t)-c;
                ans+=s[pos-1]-s[lft];
                cout<<ans<<" ";
            }else{
                // we re at rgt!
                // go left!
                int pos=upper_bound(c+1,c+n+1,c[rgt]-t)-c;
                ans+=s[rgt-1]-s[pos-1];
                cout<<ans<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
