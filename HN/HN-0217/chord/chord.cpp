#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b,ans,d;
    cin>>c>>t;
    for(;t>=1;t--){
        cin>>a>>b;
        ans=a*b;
        if(a==b){
            cout<<a<<endl;
        }
        else if(a%b==0){
            cout<<a<<endl;
        }
        else if(b%a==0){
            cout<<b<<endl;
        }
        else{
            d=abs(a-b);
            for(int i=2;i<=d;i++){
                if(d%i==0){
                    ans=min(ans,((a/i+1))*((b/i+1))*i);
                }
            }
        cout<<ans<<endl;
        }
    }
    return 0;
}
