#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1e9+7
ll m,n,t;
int c;
ll gcd(ll a,ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>m>>n;
        if(m<n)swap(m,n);
        if(m-n==1)cout<<m*n<<endl;
        else{
            if(m%n==0)cout<<m<<endl;
            else{
                ll dx=m-n,ans=m/gcd(m,n)*n;
                if(dx>n){
                    for(int i=1;i*i<=dx;i++){
                        if(dx%i==0){
                            if(dx/i>=n)ans=min(ans,dx/i+dx);
                            if(i>=n)ans=min(ans,i+dx);
                        }
                    }
                    cout<<ans<<endl;
                }
                else{
                    ll tmp=n/dx+(n%dx!=0);
                    cout<<min(ans,tmp*(tmp+1)*dx)<<endl;
                }
            }

        }
    }
    return 0;
}
