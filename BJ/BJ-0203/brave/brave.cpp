#include<iostream>
#include<algorithm>
using namespace std;
constexpr int N=5e5+5;
using ll=long long;
ll a[N];
int x[N],n,q;
void work1(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        int y; // pos
        ll b,r; // e, time
        cin>>b>>y>>r;
        int nxtr=upper_bound(x+1,x+n+1,y)-x;
        if(nxtr==n+1){
            cout<<b<<' ';
            continue;
        }
        if(x[nxtr]-y>r){
            cout<<b<<' ';
            continue;
        }
        int f=1,nxtl=nxtr-1;
        r-=x[nxtr]-y,y=x[nxtr];
        if(a[nxtr]>b) f=-f;
        else b+=a[nxtr],nxtr++;
        while(r>0){
            if(a[nxtl]>b&&a[nxtr]>b) break;
            // cout<<"114514\n";
            if(f==1){
                if(nxtr>n) break;
                if(x[nxtr]-y>r) break;
                r-=x[nxtr]-y;
                y=x[nxtr];
                if(a[nxtr]>b) f=-f;
                else b+=a[nxtr],nxtr++;
            }
            else{
                if(nxtl<1) break;
                if(y-x[nxtl]>r) break;
                r-=y-x[nxtl];
                y=x[nxtl];
                if(a[nxtl]>b) f=-f;
                else b+=a[nxtl],nxtl--;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
ll sum[N],req[N]; // require
void workC(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=n;i++){
        req[i]=max(req[i-1],a[i]-sum[i-1]);
    }
    // cout<<"-------test--------\n";
    // for(int i=1;i<=n;i++) cout<<req[i]<<' ';
    // cout<<"-------------------\n";
    while(q--){
        int y; // pos
        ll b,r; // e, time
        cin>>b>>y>>r;
        int t1=upper_bound(x+1,x+n+1,y+r)-x-1;
        int t2=upper_bound(req+1,req+n+1,b)-req-1;
        int t=min(t1,t2);
        cout<<b+sum[t]<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,t;
    cin>>c>>t;
    if(c<=1||(c>=4&&c<=9)){
        while(t--) work1();
    }
    else if(c>=15&&c<=17){
        while(t--) workC();
    }
    else{
        while(t--) work1();
    }
    return 0;
}