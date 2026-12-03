#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
        continue;
        }
        int d2=a/(b-a);
        if(a%(b-a)!=0)d2++;
            int ans=1e18,z=d2*(b-a);
            for(int i=1;i*i<=z;i++){
                if(z%i==0){
                    if(z/i-a>=0)
                        ans=min(ans,b-a+z/i);
                    int j=z/i;
                    if(z/j-a>=0)
                        ans=min(ans,b-a+z/j);
                }
            }
            cout<<d2*ans<<"\n";
    }
}
