#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
int n,m;
int sum[500005];
int a[500005];
int l[500005];
int sum1[500005];
signed main(){
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    int c;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];sum1[i]=sum1[i-1]+a[i];
            sum[i]=max(a[i]-sum1[i-1],sum[i-1]);
        }
        int st=0;
        for(int i=1;i<=n;i++){
            cin>>l[i];
            if(i>1)l[i]-=l[1];
        }st=l[1];
        l[1]=0;
        if((15<=c&&c<=17)||c==0){
            for(int i=1;i<=m;i++){
                int b,y,r;
                cin>>b>>y>>r;
                r-=max((st-y),0ll);
                int s=upper_bound(sum+1,sum+n+1,b)-sum-1;
                int s1=upper_bound(l+1,l+n+1,r)-l-1;
                b+=sum1[min(s,s1)];
                cout<<b<<" ";
            }cout<<"\n";
        }
    }
}

