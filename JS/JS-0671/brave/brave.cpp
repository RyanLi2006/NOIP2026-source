#include<bits/stdc++.h>
#define ll long long
const int N=5e5+5;
using namespace std;
ll a[N],x[N];
vector<int> cr[N],cl[N];
int n,stk[N],idx;
ll s[N];
void Clear(){
    for (int i=1;i<=n;i++){
        cl[i].clear();
        cr[i].clear();
    }
}
int c[N],k;
int upb(ll num){
    int l=0,r=n+1,mid,res;
    while (l<=r){
        mid=(l+r)>>1;
        if (x[mid]>num){
            res=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return res;
}
int lob(ll num){
    int l=0,r=n+1,mid,res;
    while (l<=r){
        mid=(l+r)>>1;
        if (x[mid]>=num){
            res=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return res;
}
ll sr(ll y,ll ti){
    ll t=upb(x[y]+ti)-1;//cout<<'#'<<y<<' '<<ti<<' '<<t<<'\n';
    return s[t]-s[y-1];
}
ll sl(ll y,ll ti){
    ll t=lob(x[y]-ti);
    return s[y]-s[t-1];
}
ll solve(ll b,ll y,ll ti){
    int now=upb(y);
    ti-=x[now]-y;
    k=0;
    for (int i=cl[now-1].size()-1;i>=0;i--) c[++k]=cl[now-1][i];
    for (int i=0;i<cr[now].size();i++) c[++k]=cr[now][i];
    now=cl[now-1].size()+1;
    c[0]=0,c[k+1]=n+1;//cout<<now<<' '<<c[now]<<'\n';
    int l=now-1,r=now;
    bool op=1;//face 1:r 0:l
    int cnt=0;
    while (1){
        if (cnt==2||ti<0||now==0||now==k+1) break;
        if (op==1){
            if (b<a[c[r]]){
                cnt++;
                ti-=x[c[r]]-x[c[l]];
                op=0;
            }
            else{
                cnt=0;
                if (x[c[r+1]]-x[c[r]]>ti){
                    b+=sr(c[r],ti);
                    ti=-1;
                }
                else{
                    b+=s[c[r+1]-1]-s[c[r]-1];
                    ti-=x[c[r+1]]-x[c[r]];
                    r++;
                }
            }
        }
        else{
            if (b<a[c[l]]){
                cnt++;
                ti-=x[c[r]]-x[c[l]];
                op=1;
            }
            else{
                cnt=0;
                if (x[c[l]]-x[c[l-1]]>ti){
                    b+=sl(c[l],ti);
                    ti=-1;
                }
                else{
                    b+=s[c[l]]-s[c[l-1]];
                    ti-=x[c[l]]-x[c[l-1]];
                    l--;
                }
            }
        }
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cc,T;
    cin>>cc>>T;
    while (T--){
        int Q;
        cin>>n>>Q;
        Clear();
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        x[n+1]=1e18,x[0]=-1e18;
        idx=0;
        for (int i=n;i>=1;i--){
            while (idx&&a[i]*2>=a[stk[idx]]) idx--;
            stk[++idx]=i;
            for (int j=idx;j>=1;j--) cr[i].push_back(stk[j]);
        }
        idx=0;
        for (int i=1;i<=n;i++){
            while (idx&&a[i]*2>=a[stk[idx]]) idx--;
            stk[++idx]=i;
            for (int j=idx;j>=1;j--) cl[i].push_back(stk[j]);
        }
        while (Q--){
            ll b,y,ti;
            cin>>b>>y>>ti;
            ll ans=solve(b,y,ti);
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
}
