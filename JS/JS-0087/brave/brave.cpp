#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[500004],a[500004];
int l[500004],r[500004];
int mn[500004],pre[500004];
int n,q;
void del(int u){
    if(r[u]<=n) l[r[u]]=l[u];
    if(l[u]>=1) r[l[u]]=r[u];
    r[u]=l[u]=-1;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    if(c>=15&&c<=17){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-pre[i-1]);
            for(int tool=1;tool<=q;tool++){
                int b,y,rest;
                cin>>b>>y>>rest;
                int lst=min(upper_bound(mn+1,mn+n+1,b)-mn-1,upper_bound(x+1,x+n+1,y+rest)-x-1);
                int ans=b+pre[lst];
                cout<<ans;
                if(tool!=q) cout<<" ";
            }
            cout<<"\n";
        }

        return 0;
    }
    while(T--){

        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        a[n+1]=-1,x[n+1]=-1;
        for(int tool=1;tool<=q;tool++){
            for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
            int b,y,rest;
            cin>>b>>y>>rest;
            int ans=b;
            int wh=lower_bound(x+1,x+n+1,y)-x;
            if(wh==n+1){
                cout<<ans;
                if(tool!=q) cout<<" ";
                continue;
            }
            rest-=x[wh]-y;
            int fang=1,pre2=-1,ji=0,los;
            while(rest>=0&&ji<n){
                los=0;
                if(wh<=0||wh>n) break;
                if(ans>=a[wh]){
                    ans+=a[wh];
                    ji++;
                }
                else{
                    los=1;
                    fang=-fang;
                    if(pre2!=-1)
                        if(ans<a[pre2]) break;
                    pre2=wh;
                }
                int t4=wh;
                if(fang==1) rest-=x[r[wh]]-x[wh],wh=r[wh];
                else rest-=x[wh]-x[l[wh]],wh=l[wh];
                if(los==0) del(t4);
            }
            cout<<ans;
            if(tool!=q) cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
