#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 2e18;
int cc,t,a,b,c,ans;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        cin>>a>>b;
        c=labs(a-b),ans=a*b/__gcd(a,b);
        int f,cha,nw;
        for(int i = 1;i*i<=c;++i){
            if(c%i==0){//cout<<"?"<<i<<' '<<c/i<<"   ";
                f=i;
                nw=f*(a/f+1-(a%f==0));
                cha=nw-a;
                ans=min(ans,(a+cha)*(b+cha)/i);
                f=c/i;
                nw=f*(a/f+1-(a%f==0));
                cha=nw-a;
                ans=min(ans,(a+cha)*(b+cha)/f);
            }
        }
        cout<<ans<<'\n';
    }
    
    return 0;
}
/*
0 1
8 3
*/
