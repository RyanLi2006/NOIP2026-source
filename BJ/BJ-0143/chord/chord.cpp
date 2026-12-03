#include <bits/stdc++.h>
using namespace std;
const long long inf=4e18;
int c,t;
long long a,b,x,x1,ans;
inline void file(){freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> c >> t;
    while(t--){
        cin >> a >> b,ans=inf;
        if(a==b){cout << a << '\n';continue;}
        if(a>b) swap(a,b);
        for(int d(1),d1;d*d<=b-a;++d) if((b-a)%d==0){
            d1=(b-a)/d;
            long long k((a+d-1)/d),k1((a+d1-1)/d1);
            k*=d,k1*=d1;
            x=k-a,x1=k1-a;
            ans=min(ans,k*(b+x)/d),ans=min(ans,k1*(b+x1)/d1);
        }
        cout << ans << '\n';
    }
    return 0;
}