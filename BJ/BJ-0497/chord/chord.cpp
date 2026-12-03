#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,cnt,fcnt;
vector<int> fac;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int k=abs(a-b);
        fac.clear();
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                if(i*i==k) fac.push_back(i);
                else{
                    fac.push_back(i);
                    fac.push_back(k/i);
                }
            }
        }
        int ans=a*b/gcd(a,b);
        for(auto it:fac){
            int nd=1e18;
            if(a%it==0) nd=0;
            if(b%it==0) nd=0;
            nd=min(nd,it-a%it);
            nd=min(nd,it-b%it);
            ans=min(ans,(a+nd)*(b+nd)/it);
        }
        cout<<ans<<"\n";
    }

    return 0;
}

