#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18;
int c,t;
long long a,b;
int main(){
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a==b){
            cout << a << "\n";
            continue;
        }
        if(a<b) swap(a,b);
        long long x=a-b,ans=inf;
        for(long long i=1;i*i<=x;i++){
            if(x%i) continue;
            ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
            long long j=x/i;
            ans=min(ans,((a+j-1)/j)*((b+j-1)/j)*j);
        }
        cout << ans << "\n";
    }
    return 0;
}