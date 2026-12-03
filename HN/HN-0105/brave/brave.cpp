#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005];
int x[500005];
int s[500005];
int b[500005];
vector<pair<int,int> > v1[500005],v2[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        cin>>n>>q;
        for(int i=0;i<=n+1;i++) v1[i].clear(),v2[i].clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++) b[i]=a[i];
            int t=b[i];
            for(int j=i-1;j>=1;j--){
                b[j]-=t;
                t+=a[j];
            }
            t=b[i];
            for(int j=i+1;j<=n;j++){
                b[j]-=t;
                t+=a[j];
            }
            int mx=b[i]-1;
            for(int j=i;j<=n;j++){
                if(b[j]>mx){
                    mx=b[j];
                    v1[i].push_back({mx,j});
                }
            }
            mx=b[i]-1;
            for(int j=i;j>=1;j--){
                if(b[j]>mx){
                    mx=b[j];
                    v2[i].push_back({mx,j});
                }
            }

        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int f=1;
            int _x=lower_bound(x+1,x+n+1,y)-x;

            int ml=y-1,mr=y;
            while(1){
                if(f){
                    if(mr-y>r) break;
                    r-=mr-y;
                    y=mr;
                    int t=lower_bound(x+1,x+n+1,y)-x;
                    if(t==n+1) break;
                    auto tt=upper_bound(v1[t].begin(),v1[t].end(),make_pair(b,(int)1e6));
                    if(tt==v1[t].end()) break;
                    int tx=tt->second;
                    if(x[tx]-y>r) break;
                    r-=x[tx]-y;
                    b+=s[tx-1]-s[t-1];
                    if(x[tx]==mr) break;
                    y=mr=x[tx];
                    f=0;
                }
                else{
                    if(y-ml>r) break;
                    r-=y-ml;
                    y=ml;
                    int t=upper_bound(x+1,x+n+1,y)-x-1;
                    if(t==0) break;

                    auto tt=upper_bound(v2[t].begin(),v2[t].end(),make_pair(b,(int)1e6));
                    if(tt==v1[t].end()) break;
                    int tx=tt->second;
                    if(y-x[tx]>r) break;
                    r-=y-x[tx];
                    b+=s[t]-s[tx];
                    y=ml=x[tx];
                    f=1;
                }
            }
            if(f){
                if(mr-y>r) {cout<<b<<' ';continue;}

                    r-=mr-y;
                    y=mr;
                int t=lower_bound(x+1,x+n+1,y)-x;
                while(t<=n){
                    if(x[t]-y>r) break;
                    r-=x[t]-y;
                    if(b<a[t]) break;
                    b+=a[t];
                    t++;
                }
                cout<<b<<' ';
            }
            else{

                if(y-ml>r) {cout<<b<<' ';continue;}

                    r-=y-ml;
                    y=ml;
                int t=upper_bound(x+1,x+n+1,y)-x-1;
                while(t>=1){
                    if(y-x[t]>r) break;
                    r-=y-x[t];
                    if(b<a[t]) break;
                    b+=a[t];
                    t--;
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
