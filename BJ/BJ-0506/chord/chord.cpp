#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        int d=(a>b?a-b:b-a);
        int ans=a*b;
        for(int i=1;i*i<=d;i++){
            if(d%i!=0){
                continue;
            }
            int x=(a%i==0?0:i-(a%i));
            ans=min(ans,(a+x)*(b+x)/i);
            int j=d/i;
            x=(a%j==0?0:j-(a%j));
            ans=min(ans,(a+x)*(b+x)/j);
        }
        cout<<ans<<"\n";
    }
    return 0;
}