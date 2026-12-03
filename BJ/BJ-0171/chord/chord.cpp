#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
/*
find the min lcm of (a+x,b+x)
let the two numbers be the smallest prod. of |a-b|?
*/
#define int ll
int c,t,x,y;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(x<y)swap(x,y);
        if(x%y==0){
            cout<<x<<endl;
            continue;
        }
        int q=x-y,ans=x*y/__gcd(x,y);
        if(y<q){
            for(int i=1;i*i<=q;i++){
                if(q%i==0){
                    if(i>=y){
                        ans=min(ans,(x+i-y));
                    }
                    if(q/i>=y){
                        int d=q/i;
                        ans=min(ans,(x+d-y));
                    }
                }
            }
        }
        if(x%q){
            x-=(x%q);x+=q;
            y-=(y%q);y+=q;
        }
        ans=min(ans,x*y/__gcd(x,y));
        cout<<ans<<endl;
        
    }
    return 0;
}