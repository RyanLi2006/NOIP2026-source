#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
int c,t;
ll ans=1e18+5;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    ans=1e18+5;
    while(t--){
        ll a,b,jian;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a%b==0){
            cout<<max(a,b)<<"\n";
            continue;
        }
        jian=a-b;
        if(jian==1) {
            cout<<a*b<<"\n";
            continue;
        }
        for(ll j=1;j<=1000&&jian!=j;j++){
                for(ll i=b/jian+1;i<=1000;i++){
                    if(jian%j==0&&(jian*(i+j)/j-a)==(jian*i/j-b)&&jian*(i+j)/j>a&&jian*i/j>b&&(jian*(i+j)/j)%(jian*i/j)==0){
                        ans=min(ans,jian*(i+j)/j);
                    }
                }
        }
        if(ans!=1e18+5){
            cout<<ans<<"\n";
            continue;
        }else{
            cout<<a*b<<"\n";
            continue;
        }
    }
    return 0;
}
