#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
pair<ll,ll> a[500050];
ll sum[500050],st[500050][22],lg[500050];
ll sum2[500050],st2[500050][22];
ll inf=1e18;
ll query(ll l,ll r){
    if(l>r)return 0;
    ll k=lg[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
ll query2(ll l,ll r){
    if(l>r)return 0;
    ll k=lg[r-l+1];
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        for(ll i=1;i<=n;i++)cin>>a[i].second;
        for(ll i=1;i<=n;i++)cin>>a[i].first;
        sort(a+1,a+n+1);
        lg[0]=-1;
        for(ll i=1;i<=n;i++){
            lg[i]=lg[i/2]+1;
            sum[i]=sum[i-1]+a[i].second;
            st[i][0]=a[i].second-sum[i-1];
        }
        sum2[n+1]=0;
        for(ll i=n;i>=1;i--){
            sum2[i]=sum2[i+1]+a[i].second;
            st2[i][0]=a[i].second-sum2[i+1];
        }
        for(ll j=1;j<=20;j++){
            for(ll i=1;i<=n;i++){
                if(i+(1<<j)-1>n)break;
                st[i][j]=max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1],st2[i+(1ll<<(j-1))][j-1]);
            }
        }
        while(q--){
            ll at,x,tm;
            cin>>at>>x>>tm;
            ll p=lower_bound(a+1,a+n+1,make_pair(x,0ll))-a;
            ll L=p-1,R=p;
            if(p==n+1){
                cout<<at<<" ";
                continue;
            }
            while(1){
                ll tar=upper_bound(a+1,a+n+1,make_pair(x+tm,inf))-a-1ll;
                // cout<<tm<<","<<L<<","<<R<<","<<at<<endl;
                if(R>tar){
                    cout<<at<<" ";
                    break;
                }
                if(tar==n+1)tar=n;
                ll l=R-1,r=tar;
                while(l<r){
                    ll mid=(l+r+1)>>1;
                    if(query(p,mid)+sum[p-1]<=at)l=mid;
                    else r=mid-1;
                }
                // cout<<"act:"<<l<<" ";
                if(l>=tar){
                    cout<<at+sum[tar]-sum[R-1]<<" ";
                    break; 
                }
                at+=sum[l]-sum[R-1];
                R=l+1;
                tm=tm-2*(a[l+1].first-x);
                p--;
                ll tar2=lower_bound(a+1,a+n+1,make_pair(x-tm,0ll))-a;
                // cout<<tm<<","<<L<<","<<R<<","<<at<<","<<tar2<<endl;
                if(tar2>L){
                    cout<<at<<" ";
                    break;
                }
                l=tar2,r=L+1;
                while(l<r){
                    ll mid=(l+r)>>1;
                    // cout<<mid<<":"<<query2(mid,p)+sum2[p+1]<<endl;
                    if(query2(mid,p)+sum2[p+1]<=at)r=mid;
                    else l=mid+1;
                }
                if(l==L+1){
                    cout<<at<<" ";
                    break;
                }
                // cout<<"act2:"<<l<<" ";
                if(l<=tar2){
                    cout<<at+sum[L]-sum[tar2-1]<<" ";
                    break;
                }
                at+=sum[L]-sum[l-1];
                L=l-1;
                tm=tm-2*(x-a[l-1].first);
                p++;
            }
        }
        cout<<endl;
    }
    return 0;
}