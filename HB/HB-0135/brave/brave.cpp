#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int n,q;
ll x[N];
ll a[N],sum[N];
struct tz{
    int id;
    ll y,b,tim;
}t[N];
bool cmp(tz d,tz e){
    if(d.y==e.y) return d.b<e.b; 
    return d.y<e.y;
}
bool cmp1(tz d,tz e){
    if(d.b==e.b) return d.y<e.y; 
    return d.b<e.b;
}
ll ans[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>t[i].b>>t[i].y>>t[i].tim;
            t[i].id=i;
        }
        // sort(t+1,t+1+q,cmp);
        if(c>=15&&c<=17){
            x[0]=-1e13;
            sort(t+1,t+1+q,cmp1);
            int l=1;
            for(int i=1;i<=q;i++){
                ll pos=t[i].y;
                ll p=t[i].b,tim=t[i].tim;
                int L=1,R=n,mid,far=n+1;
                while(L<=R){
                    mid=(L+R)>>1;
                    if(x[mid]-pos>tim){
                        far=mid;
                        R=mid-1;
                    }
                    else{
                        L=mid+1;
                    }
                }
                if(far<l){
                    // if(far<n) 
                    ans[t[i].id]=p+sum[far-1];
                    // else ans[t[i].id]=p+sum[far];
                    continue;
                }
                tim-=x[l-1]-pos;
                pos=x[l-1];
                p+=sum[l-1];
                while(l<=n){
                    tim-=x[l]-pos;
                    pos=x[l];
                    if(tim<0) break;
                    if(p>=a[l]){
                        p+=a[l];
                        l++;
                    }
                    else break;
                }
                ans[t[i].id]=p;
            }
            for(int i=1;i<=q;i++){
                cout<<ans[i]<<' ';
            }
            cout<<'\n';
            continue;
        }
        for(int i=1;i<=q;i++){
            int r=lower_bound(x+1,x+1+n,t[i].y)-x;
            int l=r-1,pos=t[i].y;
            ll p=t[i].b,tim=t[i].tim;
            int dir=1;
            bool flag=0;
            while(1){
                if(dir==1){
                    if(r>n) break;
                    tim-=x[r]-pos;
                    pos=x[r];
                    if(tim<0) break;
                    if(p>=a[r]){
                        flag=0;
                        p+=a[r];
                        r++;
                    }
                    else{
                        if(flag) break;
                        flag=1;
                        dir=0;
                    }
                }
                else{
                    if(l<1) break;
                    tim-=pos-x[l];
                    pos=x[l];
                    if(tim<0) break;
                    if(p>=a[l]){
                        flag=0;
                        p+=a[l];
                        l--;
                    }
                    else{
                        if(flag) break;
                        flag=1;
                        dir=1;
                    }
                }
            }
            cout<<p<<' ';
        }
        cout<<'\n';
    }
    return 0;
}