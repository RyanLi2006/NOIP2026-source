#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int getans(int a,int b,int g){
    int a_=a,b_=b;
    if(a%g) a_+=g-a%g;
    if(b%g) b_+=g-b%g;
    return a_*b_/g;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        int ans=1e18,c=b-a;
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                ans=min(ans,getans(a,b,i));
                if(c/i!=i) ans=min(ans,getans(a,b,c/i));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}