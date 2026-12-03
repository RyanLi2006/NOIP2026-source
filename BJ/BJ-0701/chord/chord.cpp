#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+3;
int c,T,x[N],a,b,tot,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while(T--){
        tot=0;
        ans=1e18;
        cin >> a >> b;
        if(a==b){cout << a << endl;continue;}
        if(a<b)swap(a,b);
        int t=a-b;
        for(int i=1;i*i<=t;i++){
            if(t%i==0){
                if(i*i==t)x[++tot]=i;
                else x[++tot]=i,x[++tot]=t/i;
            }
        }
        for(int i=1;i<=tot;i++){
            int g=x[i];
            int t2=t/g;
            int a2=(a-1)/g+1-t2,b2=(b-1)/g+1;
            ans=min(ans,max(a2,b2)*(max(a2,b2)+t2)*g);
        }
        cout << ans << endl;
    }
    return 0;
}
