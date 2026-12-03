#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int gbc(int x,int y,int k){
    int qwq=(k-x%k)%k;
    return (x+qwq)*(y+qwq)/k;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--){
        int x,y,k,ans;cin>>x>>y;ans=x*y/__gcd(x,y);
        if (x>y) swap(x,y);
        k=y-x;
        for (int i=1;i*i<=k;i++){
            if (k%i==0){
                ans=min(ans,gbc(x,y,i));
                ans=min(ans,gbc(x,y,k/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

// thanks for everyone 