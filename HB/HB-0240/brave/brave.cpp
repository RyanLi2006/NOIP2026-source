#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500050;
int c,T;
int n,q;
int a[N];
int sum[N];
int x[N];
int num[N];
int pre[N];
void solve1(){
    cin>>n>>q;
    for(int i = 1;i<=n;i++)cin>>a[i];
    for(int i = 1;i<=n;i++)cin>>x[i];
    for(int i = 1;i<=n;i++)sum[i] = sum[i-1]+a[i];
    int maxa = 0;
    for(int i = 1;i<=n;i++)maxa = max(maxa,a[i]);
    while(q--){
        int b,y,ddl;
        cin>>b>>y>>ddl;
        int pos = lower_bound(x+1,x+n+1,y)-x-1;
        int l = pos+1,r = pos;
        int nowt = 0;
        int dir = 1;
        int lstl = 0,lstr = 0;
        while(nowt<=ddl||(l==1&&r==n)){
            if(dir==1){
                if(r==n)break;
                nowt+=abs(x[r+1]-y);
                if(nowt>ddl)break;
                y = x[r+1];
                if(a[r+1]>b){
                    dir = 0;
                    if(lstr==r){
                        break;
                    }
                    lstr = r;
                }
                else{
                    b+=a[r+1],r++;
                    if(b>=maxa){
                        int pos = upper_bound(x+1,x+n+1,x[r]+ddl-nowt)-x-1;
                        b+=sum[pos]-sum[r];
                        break;
                    }
                }
            }
            else{
                if(l==1)break;
                nowt+=abs(x[l-1]-y);
                if(nowt>ddl)break;
                y = x[l-1];
                if(a[l-1]>b){
                    dir = 1;
                    if(lstl==l)break;
                    lstl = l;
                }
                else{
                    b+=a[l-1],l--;
                    if(b>=maxa){
                        int pos = lower_bound(x+1,x+n+1,x[l]-ddl+nowt)-x;
                        b+=sum[l-1]-sum[pos-1];
                        break;
                    }
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
void solve(){
    cin>>n>>q;
    for(int i = 1;i<=n;i++)cin>>a[i];
    for(int i = 1;i<=n;i++)cin>>x[i];
    for(int i = 1;i<=n;i++)sum[i] = sum[i-1]+a[i];
    for(int i = 1;i<=n;i++)num[i] = a[i]-sum[i-1];
    for(int i = 1;i<=n;i++)pre[i] = max(pre[i-1],num[i]);
    // cout<<"! "<<sum[n]<<"\n";
    while(q--){
        int b,y,ddl;
        cin>>b>>y>>ddl;
        int l = 1,r = n,ans1 = n+1;
        while(l<=r){
            int mid = (l+r)>>1;
            if(pre[mid]>b)ans1 = mid,r = mid-1;
            else l = mid+1;
        }
        l = 1,r = n;
        int ans2 = n+1;
        while(l<=r){
            int mid = (l+r)>>1;
            if(x[mid]>y+ddl)ans2 = mid,r = mid-1;
            else l = mid+1;
        }
        int ans = min(ans1,ans2);
        cout<<b+sum[ans-1]<<" ";
    }
    cout<<"\n";

}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    //remember b
    while(T--){
        if(c==15||c==16||c==17)solve();
        else solve1();
    }
    return 0;
}