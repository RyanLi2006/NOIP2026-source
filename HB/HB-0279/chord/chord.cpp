#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int p=b-a;
        int ans=LONG_LONG_MAX;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        for(int i=1;i*i<=p;i++){
            if(p%i==0){
                int xx=i,yy=p/i;
                int cnt2=(b-1)/xx+1;
                int x=cnt2*xx,y=a+x-b;
                ans=min(ans,x/__gcd(x,y)*y);
                cnt2=(b-1)/yy+1;
                x=cnt2*yy,y=a+x-b;
                ans=min(ans,x/__gcd(x,y)*y);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}