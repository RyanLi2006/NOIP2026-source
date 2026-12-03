#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b){
            swap(a,b);
        }
        int k=b-a;
        int ans=1e18;
        for(int i=1;i*i<=k;i++){
            if(k%i!=0) continue;
            int p=k/i;
            int x1=(i-a%i)%i;
            int x2=(p-a%p)%p;
            ans=min(ans,(a+x1)*(b+x1)/i);
            ans=min(ans,(a+x2)*(b+x2)/p);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
