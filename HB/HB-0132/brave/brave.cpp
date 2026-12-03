#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T;
int n,q;
int a[N],x[N];
int sum[N];
// int b,y,r;
void solve1(){
    cin>>n>>q;
    // cerr<<"n=="<<n<<" q=="<<q<<'\n';
    for(int i=1;i<=n;i++){
        cin>>a[i];
        // cerr<<"a["<<i<<"]=="<<a[i]<<' ';
    }
    // cerr<<'\n';
    for(int i=1;i<=n;i++){
        cin>>x[i];
        // cerr<<"x["<<i<<"]=="<<x[i]<<' ';
    }
    // cerr<<"q=="<<q<<'\n';
    // if(q<0)return;
    while(q--){
        // if(q<0)break;
        int b,y,r;
        int times=0;
        cin>>b>>y>>r;
        // cerr<<"b=="<<b<<" y=="<<y<<" r=="<<r<<'\n';
        int L=lower_bound(x+1,x+n+1,y)-x-1;
        int R=L+1;
        // cerr<<"T=="<<T<<" L=="<<L<<" R=="<<R<<'\n';
        // cerr<<"xxkan=="<<xxkan<<'\n';
        // cerr<<"q=="<<q<<'\n';
        while(times<=r){
            // cerr<<"times=="<<times<<'\n';
            // cout<<"L=="<<L<<" R=="<<R<<" times=="<<times<<'\n';
            // if(L<1||R>n)break;
            // if(b>=a[R]){
                while(R<=n){
                    // cerr<<"in R"<<" times=="<<times<<'\n';
                    // cerr<<"in R"<<'\n';
                    times+=x[R]-y;
                    y=x[R];
                    if(times>r||b<a[R])break;
                    b+=a[R];
                    R++;
                }
                if(R>n)break;
            // }
            // else{
                while(L>=1){
                    // cerr<<"in L"<<" times=="<<times<<'\n';
                    times+=y-x[L];
                    y=x[L];
                    if(times>r||b<a[L])break;
                    b+=a[L];
                    L--;
                }
                if(L<1)break;
            // }
            if(b<a[L]&&b<a[R])break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
void solve2(){
    cin>>n>>q;
    sum[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        if(x[1]-y>r||b<a[1]){
            cout<<b<<' ';
            continue;
        }
        int L=0,R=n+1;
        while(L<R){
            // cerr<<"L=="<<L<<" R=="<<R<<'\n';
            int mid=(L+R>>1);
            if(x[mid]-y<=r&&a[mid]<=b+sum[mid-1])L=mid+1;
            else R=mid;
        }
        cout<<b+sum[L-1]<<' ';
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        // solve2();
        if(C>=15&&C<=17)solve2();
        else solve1();
    }
    return 0;
}/*
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/