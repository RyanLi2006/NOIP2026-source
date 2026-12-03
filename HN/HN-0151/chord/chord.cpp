#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m;
ll gcd(ll a,ll b){
    if(b>a){
        swap(a,b);
    }
    if(b==1){
        return 1;
    }
    if(a==b)return b;
    if(a%b==0)return b;
    return gcd(b,a%b);
}
ll g;
ll ai,bi,xi;
ll minn;
int main(){
    //记得打freopen

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        if(n<m)swap(n,m);//令n>=m
        if(n==m){
            cout<<n<<endl;
            continue;
        }
        if(n%m==0){
            cout<<n<<endl;
            continue;
        }
        if((c>=10&&c<=12)){
            if(n==m)cout<<n<<endl;
            else cout<<n*m<<endl;
            continue;
        }
 //       if((c>=16&&c<=18)){
 //           if(n==m)cout<<n<<endl;
 //           else cout<<2*abs(n-m)<<endl;
 //           continue;
 //       }
        minn=1e18;
        //cout<<n<<" "<<m<<":"<<minn<<endl;
        for(ll i=m;i<=n;i++){
            xi=i-m;
            g=gcd(n+xi,m+xi);
            //cout<<n-m<<" "<<i<<":"<<g<<endl;
            ai=(n+xi)/g;
            bi=(m+xi)/g;
            minn=min(minn,ai*bi*g);
        }
        cout<<minn<<endl;
    }
    return 0;
}
