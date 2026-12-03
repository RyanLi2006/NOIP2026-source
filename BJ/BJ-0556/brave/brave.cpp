#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int N=5e5+50;
int a[N],x[N];
int cnt[N];
int c,t;
int n,q;
int mx[N];
void solve(){
    for(int i=1;i<=n;i++){
        cnt[i]=cnt[i-1]+a[i];
        mx[i]=max(mx[i-1],a[i]-cnt[i-1]);
        //cout<<mx[i]<<"\n";
    }
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int ls=1,rs=upper_bound(x+1,x+1+n,y+r)-x-1;
        //cout<<ls<<" "<<rs<<"\n";
        if(rs<1 || x[1]-y>r){
            cout<<b<<" ";
            continue;
        }
        auto it=upper_bound(mx+1,mx+1+n,b)-mx;
        //cout<<it<<"\n";
        if(it<1 || it>rs){
            cout<<b+cnt[rs]<<" ";
        }
        else{
            cout<<b+cnt[it-1]<<" ";
        }
    }
    cout<<"\n";
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    if(c>=15 && c<=17){
        solve();
        return;
    }
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int it=lower_bound(x+1,x+1+n,y)-x;
        int ls,rs;
        bool now;//1 r 0 l
        if(it<1 || it>n){
            cout<<b<<" ";
            continue;
        }
        else{
            ls=it-1,rs=it;
            now=1,r-=(x[rs]-y);
        }
                //cout<<"DD:"<<ls<<" "<<rs<<"\n";

        int lst=0;
        while(r>=0 && (ls!=0 || rs!=n+1)){
            if(lst>=2)break;
            //cout<<ls<<" "<<rs<<" "<<now<<" "<<r<<"\n";
            if(now){
                if(rs==n+1)break;
                if(a[rs]>b){
                    if(ls==0)break;
                    lst++;
                    r-=(x[rs]-x[ls]);
                    now=0;
                }
                else{
                    lst=0;
                    ++rs;
                    r-=(x[rs]-x[rs-1]);
                    b+=a[rs-1];
                    if(r<0)break;
                }
            }
            else{
                if(ls==0)break;
                if(a[ls]>b){
                    if(rs==n+1)break;
                    lst++;
                    r-=(x[rs]-x[ls]);
                    now=1;
                }
                else{
                    lst=0;
                    --ls;
                    r-=(x[ls+1]-x[ls]);
                    b+=a[ls+1];
                    if(r<0)break;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        work();
    }
}
