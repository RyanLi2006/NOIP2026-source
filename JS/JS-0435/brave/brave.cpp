#include<bits/stdc++.h>
using namespace std;
int a[500005],l[500005],x[500005],r[500005],pre[500005];
int le,ri;
int link[500005][2][2];
int n,q;
long long num;
long long ans=-1;
long long b,y,j;
// 0: right/fail; 1: left/win;
void dfs(long long p,long long att,long long t,int i){
    if(num>=n){ans=max(ans,att);return;}
    if(t<0){ans=max(ans,att);return;}
    if(p>n){ans=max(ans,att);return;}
    if(p<=0){ans=max(ans,att);return;}
    if(att>=a[p]){
        if(i==0){
            ri++;
            dfs(ri,att+a[p],t-(r[p]-r[p+1]),0);
        }
        else{
            le--;
            dfs(le,att+a[p],t-(l[p]-l[p-1]),1);
        }
    }
    else{
        if(i==0){
            if(att>=a[le]) dfs(le,att,t-(l[p]-l[le]),1);
            else{ans=max(ans,att);return;}
        }
        else{
            if(att>=a[ri]) dfs(ri,att,t-(r[p]-r[ri]),0);
            else{ans=max(ans,att);return;}
        }
    }
}
int main(){
    ios::sync_with_stdio();
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(l,0,sizeof(l));
        memset(r,0,sizeof(r));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        l[1]=0;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            if(i>=2) l[i]=l[i-1]+x[i]-x[i-1];
        }
        r[n]=0;
        for(int i=n-1;i>=1;i--){
            r[i]=r[i+1]+x[i+1]-x[i];
        }
        while(q--){
            ans=-1;
            cin>>b>>y>>j;
            auto pos=lower_bound(x+1,x+n+1,y);
            j-=*pos-y;
            int k=pos-x;
            le=k-1,ri=k;
            if(j<0) cout<<b<<" ";
            else{
                dfs(k,b,j,0);
                cout<<ans<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
