#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=1e5+5,mod=998244353;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int ans=a*b;
        int f=abs(a-b);
        for(int i=1;i*i<=f;i++){
            if(f%i==0){
                int x=i-a%i;
                if(x==i)x=0;
                ans=min(ans,(a+x)*(b+x)/i);
                int t=f/i;
                x=t-a%t;
                if(x==t)x=0;
                ans=min(ans,(a+x)*(b+x)/t);
            }
        }
        if(a==b)ans=a;
        cout<<ans<<endl;
    }
    return 0;
}

