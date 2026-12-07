#include<iostream>
#include<cmath>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    ll n=max(a,b),m=min(a,b),ans,i=0;
    while(true){
        if(n%m==0) {
            ans=m;
            break;
        }
        ll t=n/m;
        n-=m*t;
        if(m%n==0) {
            ans=n;
            break;
        }
        ll lins=m/n;
        m-=n*lins;
    }
    return ans;
}
ll gbd(ll a,ll b){
    return a*b/gcd(a,b);
}
ll solve_1(ll a,ll b){
    ll limt=a*b,ans=2147483647,mini=-1;
    for(int i=0;i<limt;i++){
        if(ans>gbd(a+i,b+i))ans=gbd(a+i,b+i), mini=i;
    }
    return ans;
}
ll solve_A(ll a,ll b){
    return a*b;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    for(int i=0;i<t;i++){
        ll a,b,ans=0;cin>>a>>b;
        if(c<=9) ans=solve_1(a,b);
        else if(c<=12&&c>=10) ans=solve_A(a,b);
        else{
            if(abs(a-b)>a/2||abs(a-b)>b/2){
                int x=abs(b-(2*a));
                a+=x,b+=x;
                ans=a*b/(b-a);
            }else ans=a*b;
        }
        cout<<ans<<endl;
    }
    
    return 0;
}