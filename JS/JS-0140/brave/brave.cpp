#include <bits/stdc++.h>
//maybe 24 pts, i am so fvv
//stupid zz
#define int long long
using namespace std;
const int ymq=200005;
int n,Q,a[ymq],x[ymq];
void work(){
    vector<int> zz(n+1,0),s(n+1,0);
    for(int i=1;i<=n;i++)
        s[i]=a[i]+s[i-1];
    for(int i=1;i<=n;i++)
        zz[i]=max(zz[i-1],a[i]-s[i-1]);
    while(Q--){
        int b,y,r;
        cin>>b>>y>>r;
        if(r<x[1]-y||b<zz[1]){
            cout<<b<<' ';
            continue;
        }
        if(r>=x[n]-y&&b>=zz[n]){
            cout<<b+s[n]<<' ';
            continue;
        }
        int ll=1,rr=n,yes=1;
        while(ll<rr){
            int mid=(ll+rr)>>1;
            if(b>=zz[mid]&&r>=x[mid]-y) ll=mid+1,yes=mid;
            else rr=mid-1;
        }
        if(b>=zz[ll]&&r>=x[ll]-y) cout<<b+s[ll]<<' ';
        else cout<<b+s[yes]<<' ';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        if(15<=c&&c<=17){
            work();
            continue;
        }
        while(Q--){
            int b,y,r,ll,rr=0,flag;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)
                if(x[i]>y){
                    rr=i;
                    break;
                }
            if(rr-1==0) ll=-1;
            else if(rr-1==-1) ll=n,rr=n+1;
            else ll=rr-1;
            flag=1;
            while(r){
                if(flag==1){
                    if(rr>n) break;
                    r-=x[rr]-y;
                    if(r<0) break;
                    y=x[rr];
                    if(b<a[rr]) flag=-flag;
                    else b+=a[rr],rr++;
                }
                else{
                    if(ll<1) break;
                    r-=y-x[ll];
                    if(r<0) break;
                    y=x[ll];
                    if(b<a[ll]) flag=-flag;
                    else b+=a[ll],ll--;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
