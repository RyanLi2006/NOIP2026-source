#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int a,b,sum=1e18;cin>>a>>b;
    if(a>b)swap(a,b);
    int k=b-a;
    if(a==b){
        cout<<a<<"\n";return;
    }if(2*a<=b){
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                if(i>=a){
                    sum=min(sum,i-a);
                }if(k/i>=a){
                    sum=min(sum,k/i-a);
                }
            }
        }
    }else{
        sum=(b/k+(b%k!=0))*k-b;
    }
    cout<<(a+sum)/__gcd(a+sum,b+sum)*(b+sum)<<"\n";
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
//big#Surprise@26
