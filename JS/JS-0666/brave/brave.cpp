#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5,inf=1e18;
int a[N],x[N],f[N],sum[N];

void solve(){
    int n,q;
    cin>>n>>q;
    //cerr<<n<<' '<<q<<'\n';
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[n+1]=inf;
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int p=lower_bound(x+1,x+n+1,y)-x;
        int i=p-1,j=p,lst=y;
        while(r){
            //cerr<<q<<' '<<i<<' '<<j<<' '<<b<<'\n';
            bool f1=0,f2=0;
            while(a[j]<=b&&j<=n){
                if(r>=x[j]-lst)
                    b+=a[j],r-=(x[j]-lst),lst=j,j++,f1=1;
                else r-=(x[j]-lst);
                if(r<0)break;
            }
            if(j>n||r<=0)break;
            while(a[i]<=b&&j>0&&r>=lst-x[i]){
                if(r>=lst-x[i])
                    b+=a[i],r-=(lst-x[i]),lst=i,i--,f2=1;
                else r-=(lst-x[i]);
                if(r<0)break;
            }
            if(i<=0||(!f1&&!f2))break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

// void solc(){
//     int n,q;
//     cin>>n>>q;
//     for(int i=1;i<=n;i++)cin>>a[i];
//     for(int i=1;i<=n;i++)cin>>x[i];
//     x[0]=-inf;
//     for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
//     for(int i=1;i<=n;i++)f[i]=a[i]-sum[i-1];
//     for(int i=2;i<=n;i++)f[i]=max(f[i],f[i-1]);
//     for(int i=1;i<=n;i++)cout<<f[i]<<' ';cout<<'\n';
//     while(q--){
//         int b,y,r,res=0;
//         cin>>b>>y>>r;
//         int L=0,R=n;
//         while(L<=R){
//             int mid=L+R>>1;
//             if(f[mid]<=b&&x[mid]-y<=r)L=mid+1,res=mid;
//             else R=mid-1;
//         }
//         //cout<<res<<' '<<sum[res]<<' '<<b<<' ';
//         cout<<b+sum[res]<<'\n';
//     }
//     cout<<'\n';
// }

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    //cerr<<c<<' '<<t<<'\n';
    cin>>c>>t;
    while(t--){
        //solc();
        solve();
    }
    return 0;
}