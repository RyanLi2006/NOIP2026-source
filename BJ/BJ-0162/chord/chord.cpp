#include<bits/stdc++.h>
#define int long long
const int INF=1e18+7;
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        int k=a-b;
   //     cerr<<k<<"\n";
        if(k==0){
            cout<<a<<"\n";
        }
        else if(k==1){
            cout<<a*b<<"\n";
        }
        else{
            int ans=INF;
            for(int g=1;g<=sqrt(k);g++){
                if(k%g==0){
                    int na=a/g;
                    if(a%g!=0) na++;
                    int x=na*g-a;
                    int nb=b+x;
                    ans=min(ans,na*nb);
                    int g2=k/g;
                    na=a/g2;
                    if(a%g2!=0) na++;
                    x=na*g2-a;
                    nb=b+x;
                    ans=min(ans,na*nb);
 //                   cerr<<na*nb<<"\n";
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
