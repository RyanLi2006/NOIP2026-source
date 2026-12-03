
     #include<bits/stdc++.h>
    using namespace std;
    typedef long long ll;
    ll c,tt;
    ll n,q;
    ll a[500005];
    ll x[500005];
    ll b,y;
    ll r;
    ll bin(ll pos){
    ll low=1,high=n;
    ll ans=0;
    while(low<=high){
    ll mid=(low+high)/2;
    if(pos>=x[mid]){
    ans=mid;
    low=mid+1;
    }else{
    high=mid-1;
    }
    }
    return ans;
    }
    void solve(){
    cin>>b>>y>>r;
    bool dir=1;
    ll loc=y;
    ll atk=b;
    ll pos=bin(y)+1;
    if(pos==n){
    cout<<atk+a[n]<<' ';
    return;
    }
    ll le,ri;
    ll t=0;
    if(atk>=a[pos] && pos<n && pos>=1){
    if(x[pos]>loc) t+=x[pos]-loc;
    else t+=loc-x[ri];
    loc=x[pos];
    if(t>r){
    cout<<atk<<' ';
    return;
    }
    atk+=a[pos];
    ri=pos;le=pos;
    dir=1;
    }else if(atk>=a[pos-1] && pos-1<n && pos-1>=1){
    if(x[pos-1]>loc) t+=x[pos-1]-loc;
    else t+=loc-x[pos-1];
    loc=x[pos-1];
    if(t>r){
    cout<<atk<<' ';
    return;
    }
    atk+=a[pos-1];
    ri=pos-1;le=pos-1;
    dir=0;
    }else if(pos==n){
    cout<<atk<<' ';
    return;
    }else{
    cout<<atk<<' ';
    return;
    }
    while(t<=r){
    bool flag=1;
    if(dir){
    if(atk>=a[ri+1] && ri+1<=n){
    if(x[ri+1]>loc) t+=x[ri+1]-loc;
    else t+=loc-x[ri+1];
    loc=x[ri+1];
    if(t>r) break;
    atk+=a[ri+1];
    ri++;
    dir=1;
    flag=0;
    }else if(ri==n){
    cout<<atk<<' ';
    return;
    }else{
    dir=0;
    }
    }else{
    if(atk>=a[le-1] && le-1>=1){
    if(x[le-1]>loc) t+=x[le-1]-loc;
    else t+=loc-x[le-1];
    loc=x[le-1];
    if(t>r) break;
    atk+=a[le-1];
    le--;
    dir=0;
    flag=0;
    }else if(le==1){
    cout<<atk<<' ';
    return;
    }else{
    dir=1;
    }
    }
    if(flag) break;
    }
    cout<<atk<<' ';
    }
    void start(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
    cin>>a[i];
    }
    for(ll i=1;i<=n;i++){
    cin>>x[i];
    }
    for(ll i=1;i<=q;i++){
    solve();
    }
    cout<<'\n';
    }
    int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>tt;
    for(ll i=1;i<=tt;i++){
    start();
    }
    }
     
                            


