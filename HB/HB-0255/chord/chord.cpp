#include<bits/stdc++.h>
#define it long long
using namespace std;
it c,t,a,b,d,ans,p;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) cout<<a<<"\n";
        else{
            d=b-a,ans=a*b;
            for(it i=1;i*i<=d;i++){
                if(d%i) continue;
                p=(i-a%i)%i;
                ans=min(ans,(a+p)*(b+p)/i);
                int j=d/i;
                p=(j-a%j)%j;
                ans=min(ans,(a+p)*(b+p)/j);
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
