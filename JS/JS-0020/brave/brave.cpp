#include<bits/stdc++.h>
#define cmax(a,b) a=max(a,b)
#define cmin(a,b) a=min(a,b)
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memset(a,x,sizoef(a))
#define pb push_back

using namespace std;

const int N(5e5+5);

int n,q,a[N],b[N],s[N],stk[N];
struct node{
    int v,x,t,l,r;
}A[N];
vector <int> vec[N];

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    for(int i=1;i<=q;i++){
        int v,x,t;cin>>v>>x>>t;
        int p=lower_bound(b+1,b+n+1,x)-b;
        // cout<<"???"<<v<<' '<<x<<' '<<t<<'\n';
        A[i]={v,p,t-(b[p]-x),p-1,p};
    }
    b[0]=-inf;b[n+1]=inf;
    for(int _=1;;_++){
        bool flag=0;
        for(int i=1;i<=q;i++){
            if(A[i].t>=0&&A[i].x<=n&&A[i].x>=1){
                // cout<<i<<' '<<A[i].v<<' '<<A[i].x<<' '<<A[i].t<<' '<<A[i].l<<' '<<A[i].r<<'\n';
                vec[A[i].x].pb(i);
                flag=1;
            }
        }
        if(!flag) break;
        if(_&1){
            for(int i=n,tp=0;i;i--){
                while(tp&&a[stk[tp]]<=2*a[i]) tp--;
                stk[++tp]=i;
                for(int j:vec[i]){
                    auto &[v,x,t,l,r]=A[j];
                    int k=tp;
                    while(k&&a[stk[k]]<=s[stk[k]-1]-s[x-1]+v) k--;
                    if(!k||b[stk[k]]-b[x]>t){
                        r=upper_bound(b+1,b+n+1,b[x]+t)-b;
                        t=-1;
                        v+=s[r-1]-s[x-1];
                    }else if(k==tp&&_!=1){
                        t=-1;
                    }else{
                        r=stk[k];
                        t-=b[r]-b[x];
                        v+=s[r-1]-s[x-1];
                        t-=b[r]-b[l];
                        x=l;
                    }
                }
                vec[i].clear();vec[i].shrink_to_fit();
            }
        }else{
            for(int i=1,tp=0;i<=n;i++){
                while(tp&&a[stk[tp]]<=2*a[i]) tp--;
                stk[++tp]=i;
                for(int j:vec[i]){
                    auto &[v,x,t,l,r]=A[j];
                    int k=tp;
                    while(k&&a[stk[k]]<=s[x]-s[stk[k]]+v) k--;
                    if(!k||b[x]-b[stk[k]]>t){
                        l=lower_bound(b+1,b+n+1,b[x]-t)-b-1;
                        t=-1;
                        v+=s[x]-s[l];
                    }else if(k==tp){
                        t=-1;
                    }else{
                        l=stk[k];
                        t-=b[x]-b[l];
                        v+=s[x]-s[l];
                        t-=b[r]-b[l];
                        x=r;
                    }
                }
                vec[i].clear();vec[i].shrink_to_fit();
            }
        }
    }
    for(int i=1;i<=q;i++) cout<<A[i].v<<' ';
    cout<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;cin>>t>>t;
    while(t--) solve();

    return 0;
}