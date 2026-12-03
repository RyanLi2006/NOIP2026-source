#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=0;

int main(){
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
        int k=abs(a-b);
        ll ans=1ll*a*b;
        if(a==b)ans=a;
        for(int j=1;j*j<=k;++j){
            if(k%j==0){
                int x=a%j;
                if(x)x=j-x;
                ans=min(ans,1ll*(a+x)/j*(b+x));
                x=a%(k/j);
                if(x)x=(k/j)-x;
                ans=min(ans,1ll*(a+x)/(k/j)*(b+x));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
//0:20
