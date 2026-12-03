#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(int a,int b){
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    if(a>b){
        swap(a,b);
    }
    if(b%a==0){
        cout<<b<<"\n";
        return;
    }
    int x=b-a,mi=a*b/__gcd(a,b);
    int nwb=(b+x-1)/x*x;
    int nwa=nwb-x;
    mi=min(mi,nwa*nwb/__gcd(nwa,nwb));
    if(x<a){
        cout<<mi<<"\n";
        return;
    }
    int ys=1000000000;
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            if(i>=a){
                ys=min(ys,i);
            }
            if(x/i>=a){
                ys=min(ys,x/i);
            }
        }
    }
    mi=min(mi,ys*(b+ys-a)/__gcd(ys,b+ys-a));
    cout<<mi<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        solve(a,b);
    }
    return 0;
}
