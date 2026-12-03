#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        int res=b-a;
        int ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=res;i++){
            if(res%i==0){
                int t=i;
                int x=t-a%t;
                int tmp=(a+x)*(b+x)/__gcd(a+x,b+x);
                ans=min(tmp,ans);

                t=res/i;
                x=t-a%t;
                tmp=(a+x)*(b+x)/__gcd(a+x,b+x);
                ans=min(tmp,ans);
            }
        }
        cout<<ans<<"\n";
    }

    return 0;
}
