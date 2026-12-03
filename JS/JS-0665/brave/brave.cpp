#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=5e18;

void solve(){
    ll n,q;
    cin>>n>>q;
    vector<ll> a(n+3);
    vector<ll> w(n+3);
    vector<ll> find_w(n);
    vector<ll> dec(n+3);
    vector<ll> dec1(n+3);
//    vector<pair<ll,ll>> s(n);

    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>w[i];
    w[n+1]=inf;
    for(int i=0;i<n;++i) find_w[i]=w[i+1];

    //zheng

    vector<ll> sum(n+3);
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];

    vector<ll> p(n+3);
    for(int i=1;i<=n;++i) p[i]=a[i]-sum[i-1];
    
    vector<pair<ll,ll>> b;
    ll las=-inf;
    ll num=0;
    for(int i=1;i<=n;++i){
        
        if(p[i]>las){
            ++num;
            b.push_back({p[i],i});
            las=p[i];
        }
        dec[i]=num;
    }

    //fu

    vector<ll> sum1(n+3);
    for(int i=n;i>=1;--i) sum1[i]=sum1[i+1]+a[i];

    vector<ll> p1(n+3);
    for(int i=n;i>=1;--i) p1[i]=a[i]-sum1[i+1];

    vector<pair<ll,ll>> b1;
    las=-inf;
    num=0;
    for(int i=n;i>=1;--i){
        if(p1[i]>las){
            b1.push_back({p1[i],i});
            las=p1[i];
            ++num;
        }
        dec1[i]=num;
    }

    while(q--){
        ll v,y,r;
        cin>>v>>y>>r;
        ll it=lower_bound(find_w.begin(),find_w.end(),y)-find_w.begin();

        // right
        ll val;
        val=v-sum[it];
        int it1=n+1;
        for(int i=it+1;i<=n;++i){
            if(p[i]>val){
                it1=i;
                break;
            }
        }

        ll it2=upper_bound(find_w.begin(),find_w.end(),y+r)-find_w.begin();
        v+=sum[min((ll)it1-1,it2)]-sum[it];
        if(it1==n+1){
            cout<<v<<" ";
        //    cout<<"Js"<<endl;
            continue;
        }

        if(y+r<=w[it1]){
            cout<<v<<" ";
            r=0;
       //     cout<<"js"<<endl;
            continue;
        }

     //   cout<<"firr:"<<v<<" ";
        r-=(w[it1]-y);
        y=w[it1];

        //back

        val=v-sum1[it1+1];
        ll it3=0;
        for(int i=it1-1;i>=1;--i){
            if(p1[i]>val){
                it3=i;
                break;
            }
        }
        ll it4=lower_bound(find_w.begin(),find_w.end(),y-r)-find_w.begin()+1;
     
        v+=(sum1[max(it3+1,it4)]-sum1[it1]);
        cout<<v<<" ";

    }
    cout<<endl;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}