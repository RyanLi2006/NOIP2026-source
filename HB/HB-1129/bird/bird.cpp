#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1000000007;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t>0){
        t--;
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        //cout<<pow(n,n)%mod;
        ll ans=n,num=1;
        while(n>0){
            if(n%2!=0){
                num=num*ans%mod;
            }
            ans=ans*ans%mod;
        }
        cout<<ans*num%mod<<endl;
    }
    return 0;
}
