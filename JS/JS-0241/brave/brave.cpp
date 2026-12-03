#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            int n,q;
            cin>>n>>q;
            int x[n+5],a[n+5];
            int cf[n+5],sum[n+5],s[n+5];
            s[0]=s[1]=0;
            sum[0]=0;
            cf[0]=0;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                cf[i]=max(cf[i-1],a[i]-sum[i-1]);
                sum[i]=sum[i-1]+a[i];
            }
            cin>>x[1];
            for(int i=2;i<=n;i++){
                cin>>x[i];
                s[i]=s[i-1]-x[i-1]+x[i];
            }
            for(int i=0;i<q;i++){
                int b,y,R;
                cin>>b>>y>>R;
                if(R>=s[n]+x[1]-y&&b>=cf[n]){
                    cout<<b+sum[n]<<" ";
                    continue;
                }
                int l=1,r=n;
                while(l<r){
                    int mid=(l+r)>>1;
                    if(R>=s[mid]+x[1]-y&&b>=cf[mid]){
                        l=mid+1;
                    }
                    else{
                        r=mid;
                    }
                }
                cout<<b+sum[l-1]<<" ";
            }
            cout<<"\n";
        }
    }
    else while(t--){
        int n,q;
        cin>>n>>q;
        int x[n+5],a[n+5];
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=0;i<q;i++){
            int b,y,R;
            cin>>b>>y>>R;
            int l,r;
            if(x[1]>y) l=0,r=1;
            else for(l=1;l<n;l++){
                if(x[l]<y&&x[l+1]>y){
                    r=l+1;
                    break;
                }
            }
            if(l==n){
                cout<<b<<" ";
                continue;
            }
            int toward=1;
            while(!(a[l]>b&&a[r]>b)){
                if(toward==1){
                    if(x[r]-y<=R){
                        R-=x[r]-y;
                        y=x[r];
                        if(a[r]<=b){
                            b+=a[r];
                            r++;
                        }
                        else{
                            toward=-1;
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(y-x[l]<=R){
                        R-=y-x[l];
                        y=x[l];
                        if(a[l]<=b){
                            b+=a[l];
                            l--;
                        }
                        else{
                            toward=1;
                        }
                    }
                    else{
                        break;
                    }
                }
                if(l==0&&toward==-1) break;
                if(r==n+1&&toward==1) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}