#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        long long a,b,ans=1e18;
        cin>>a>>b;
        int t=abs(a-b);
        if(t==0){
            cout<<a<<endl;
            continue;
        }
        for(int i=1; i*i<=t; i++){
            if(t%i==0){
                long long p1=i,p2=t/i;
                ans=min(((a+p1-1)/p1*p1)*((b+p1-1)/p1*p1)/p1,ans);
                ans=min(((a+p2-1)/p2*p2)*((b+p2-1)/p2*p2)/p2,ans);
            }
        }
        cout<<ans<<endl;
    }
    return  0;
}