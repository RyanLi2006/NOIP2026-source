#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0) cout<<b;
        else if(b-a==1) cout<<a*b;
        else{
            long long t=a/(b-a);
            long long ans=(t+1)*(t+2)*(b-a);
            for(int i=1;i<=10000;i++,a++,b++){
                ans=min(ans,a/__gcd(a,b)*b);
            }
            cout<<ans;
        }
        cout<<'\n';
    }
    return 0;
}
