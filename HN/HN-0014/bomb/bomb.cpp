#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[1000005],b[1000005];
vector<int> g[1000005];
int qian[1000005],hou[1000005];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            g[i].clear();
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int x,y;
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            int daan=1e18;
            for(int l=1;l<=n;l++){
                int r=min(n,l+w);
                int w1=0,w2=0,lst=0;
                int Min1=1e18,Min2=1e18;
                for(int i=l-1;i>=1;i--){
                    w1=max(w1,min(b[i],a[i]+lst));
                    lst=a[i];
                }
                Min1=min(Min1,w1);
                w1=0;
                lst=0;
                for(int i=1;i<=l-1;i++){
                    w1=max(w1,min(b[i],a[i]+lst));
                    lst=a[i];
                }
                Min1=min(Min1,w1);
                w2=0;
                lst=0;
                for(int i=r+1;i<=n;i++){
                    w2=max(w2,min(b[i],a[i]+lst));
                    lst=a[i];
                }
                Min2=min(Min2,w2);
                w2=0;
                lst=0;
                for(int i=n;i>=r+1;i--){
                    w2=max(w2,min(b[i],a[i]+lst));
                    lst=a[i];
                }
                Min2=min(Min2,w2);
                daan=min(daan,max(Min1,Min2));
            }
            cout<<daan<<' ';
        }
        cout<<'\n';
    }
    return 0;
}