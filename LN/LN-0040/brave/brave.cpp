#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    vector<long long> x(n+1);

    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        long long b,y,t;
        //gongjili zuobiao shijian
        cin>>b>>y>>t;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        long long l1=1,r1=n;
        while(l1<=r1){
            long long mid=(r1+l1)>>1;
            if(x[mid]>=y)r1=mid-1;
            else if(x[mid]<y)l1=mid+1;
        }
        int r=l1,l=r-1;
        bool d=1;
        while(t>0&&r<=n&&(d||l>0)){
            if(l>0&&a[l]>b&&a[r]>b)break;
            if(l==0&&d==0)break;
            if(r>n&&d)break;
            if(d){
                while(r<=n){
                    t-=x[r]-y;
                    if(t<0)break;
                    y=x[r];
                    if(a[r]>b)break;
                    b+=a[r];
                    r++;
                }
                if(r<=n&&a[r]>b)d=0;

            }
            else {
                while(l>0){
                    t-=y-x[l];
                    if(t<0)break;
                    y=x[l];
                    if(a[l]>b)break;
                    b+=a[l];
                    l--;
                }
                if(l>0&&a[l]>b)d=1;
            }

        }
        cout<<b<<' ';
    }
    cout<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
