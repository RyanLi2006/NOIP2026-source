#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,ti,a[600005],x[600005],vis[600005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) vis[i]=0;
        x[n+1]=1e18; x[0]=-1e18;
        while(q--){
            cin>>b>>y>>ti;
            int used=0;
            while(ti){
                if(used==0){
                    int l=y,r=n,mid;
                    while(l<r){
                        mid=(l+r+1)/2;
                        if(x[mid]-y>ti) r=mid-1;
                        else{
                            if(vis[mid]==0) l=mid;
                            else l++;
                        }
                    }
                    if(l==n&&vis[l]==1) break;
                    if(x[l]-y>ti||vis[l]==1) continue;
                    if(a[l]<=b){
                        b+=a[l]; ti-=(x[l]-y);
                        vis[l]=1; y=x[l];
                        continue;
                    }
                    ti-=(x[l]-y);
                    used=1;
                }
                if(used==1){
                    int l=1,r=y,mid;
                    while(l<r){
                        mid=(l+r)/2;
                        if(y-x[mid]<ti) l=mid+1;
                        else{
                            if(vis[mid]==0) r=mid;
                            else r--;
                        }
                    }
                    if(l==1&&vis[l]==1) break;
                    if(y-x[l]>ti||vis[l]==1) continue;
                    if(a[l]<=b){
                        b+=a[l]; ti-=(x[l]-y);
                        vis[l]=1; y=x[l];
                        continue;
                    }
                    ti-=(y-x[l]);
                    used=0;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
