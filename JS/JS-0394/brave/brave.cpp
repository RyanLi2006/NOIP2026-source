#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500005],x[500005],sum[500005],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        memset(sum,0,sizeof(sum));
        x[n+1]=a[n+1]=1e15+1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int w=lower_bound(x+1,x+n+1,y)-x;
            int ans=w-1;
            for(int i=w;i<=n;i++){
                if(x[i]-y>r || a[i]>b+sum[i-1]-sum[w-1]) break;
                ans++;
            }
            if((x[ans+1]-y>r && ans!=n)|| ans==n){
                cout<<b+sum[ans]-sum[w-1]<<" ";
                continue;
            }
            b=b+sum[ans]-sum[w-1];
            r=r-x[ans+1]+y;
            y=x[ans+1];
            ans=w;
            for(int i=w-1;i>=1;i--){
                if(y-x[i]>r || a[i]>b+sum[w-1]-sum[i]) break;
                ans--;
            }
            cout<<b+sum[w-1]-sum[ans-1]<<" ";
        }
        cout<<endl;
    }
}
