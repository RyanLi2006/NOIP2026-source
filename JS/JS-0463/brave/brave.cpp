#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int n,m,q;
ll a[N],x[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
//    for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//    cout<<"\n";
//    for(int i=1;i<=n;i++) cout<<x[i]<<" ";
//    cout<<"\n";
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
//        cout<<b<<" "<<y<<" "<<r<<"\n";
        int left_=upper_bound(x+1,x+1+n,y)-x-1;
//        continue;
        int j=left_+1;
        int zx=1;
        while(r){
            if(j>n||j<0) break;
            if(x[j]>x[n]&&zx==1) break;
            if(x[j]<x[1]&&zx==-1) break;
            if(abs(x[j]-y)>r){
                break;
            }
            if(b<a[j]&&b<a[left_]) break;
            if(b>=a[j]){

                b+=a[j];
                r-=abs(x[j]-y);
                y=x[j];
                j+=zx;

            }else{
                int o=j;
                r-=abs(x[j]-y);
                y=x[j];
                r-=abs(y-x[left_]);
                j=left_;
                left_=o;
                zx=-1;

            }

        }
        cout<<b<<" ";

    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
