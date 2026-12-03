#include<bits/stdc++.h>
using namespace std;
#define int long long
int tst,T,a,b;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>tst>>T;
    while(T--){
        cin>>a>>b;
        int ans=5e18;
        if(a<b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        for(int i=1;i*i<=a-b;i++){
            if((a-b)%i==0){
                int x=(a+i-1)/i*i-a;
                ans=min(ans,(a+x)*(b+x)/i);
                x=(a+((a-b)/i)-1)/((a-b)/i)*((a-b)/i)-a;
                ans=min(ans,(a+x)*(b+x)/((a-b)/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;   
}