#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 5e5+10;
ll sum[maxn],a[maxn],x[maxn],b[maxn],y[maxn],r[maxn],ans[maxn],n,q;

struct query{ll id,b,y,r,reach;}qs[maxn];

bool cmp(query x,query y){
    return x.b < y.b;
}

int main(){
    freopen("brave7.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i = 1;i<=n;i++){
            cin>>a[i];
            sum[i] = sum[i-1]+a[i];
        }
        for(ll i = 1;i<=n;i++)
            cin>>x[i];
        for(ll j = 1;j<=q;j++){
            cin>>qs[j].b>>qs[j].y>>qs[j].r;
            qs[j].id = j;
        }
        if(15 <= c && c <= 17){
            sort(qs+1,qs+q+1,cmp);


            ll cnt = 1;
            for(ll i = 1;i<=n;i++){

                //cout<<qs[cnt].b+sum[i-1]<<" "<<a[i]<<"\n";

                while(cnt <= q && qs[cnt].b+sum[i-1] < a[i]){

                    //cout<<"cnt++ ";

                    qs[cnt].reach = i-1;
                    cnt++;
                }
            }
            for(ll j = cnt;j<=q;j++)
                qs[j].reach = n;
            
            //cout<<"reach:\n";
            //for(ll j = 1;j<=q;j++)
                //cout<<qs[j].reach<<" \n"[j == q];

            for(ll j = 1;j<=q;j++){
                if(x[qs[j].reach] <= qs[j].y+qs[j].r){
                    ans[qs[j].id] = qs[j].b+sum[qs[j].reach];
                }
                else{
                    ll t = lower_bound(x+1,x+n+1,qs[j].y+qs[j].r) - x;
                    ans[qs[j].id] = qs[j].b+sum[t];
                }
            }
            for(ll j = 1;j<=q;j++)
                cout<<ans[j]<<" \n"[j == q];
        }
    }
    return 0;
}