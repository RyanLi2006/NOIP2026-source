#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q,a[1000020],b[1000020],d[500020],sum[500020];
void solve2(){
    while(T--){
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>b[i];
        for (int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
            d[i]=max(d[i-1],a[i]-sum[i-1]);
        }
        while(q--){
            int p,y,t;
            int ans=0;
            cin>>p>>y>>t;
            int l=1,r=n;
            while(l<=r) {
                int mid=(l+r)/2;
                if (d[mid]>p || b[mid]-y>t) r=mid-1;
                else {
                    l=mid+1;
                    ans=mid;
                }
            }
            cout<<p+sum[ans]<<" ";
        }
        cout<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    if (15<=c && c<=17) {
        solve2();
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>b[i];
        while(q--){
            int p,t,y;
            cin>>p>>y>>t;
            queue<int> l,r;
            int st=lower_bound(b+1,b+1+n,y)-b;
            for (int i=st;i<=n;i++) r.push(i);
            for (int i=st-1;i>=1;i--) l.push(i);
            int cnt=30;
            while(t && cnt--){
                while(!r.empty() && t>=b[r.front()]-y && p>=a[r.front()]){
                    p+=a[r.front()];
                    t-=b[r.front()]-y;
                    y=b[r.front()];
                    
                    // cout<<p<<" "<<t<<" "<<y<<" "<<r.front()<<" "<<a[r.front()]<<"\n";
                    r.pop();
                }
                if (r.empty()) break;
                if (t<b[r.front()]-y) break;
                t-=b[r.front()]-y;
                y=b[r.front()];
                // cout<<p<<" "<<t<<" "<<y<<" "<<r.front()<<"\n";
                while(!l.empty() && t>=y-b[l.front()] && p>=a[l.front()]){
                    p+=a[l.front()];
                    t-=y-b[l.front()];
                    y=b[l.front()];
                    
                    // cout<<p<<" "<<t<<" "<<y<<" "<<l.front()<<"\n";
                    l.pop();
                }
                if (l.empty()) break;
                if (t<y-b[l.front()]) break;
                t-=y-b[l.front()];
                y=b[l.front()];
                // cout<<p<<" "<<t<<" "<<y<<" "<<l.front()<<"\n";
            } 
            cout<<p<<" \n"[0];
        }
        cout<<"\n";
    }
    return 0;
}