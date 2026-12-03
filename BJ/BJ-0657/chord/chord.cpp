#include<bits/stdc++.h>
using namespace std;
long long f(int a,int b){
    if(a==b) return a;
    int x=abs(a-b);
    long long ans=1ll*a*b;
    for(int i=1;i<=x/i;i++){
        if(x%i==0){
            ans=min(ans,1ll*((a+i-1)/i)*((b+i-1)/i)*i);
            ans=min(ans,1ll*((a+x/i-1)/(x/i))*((b+x/i-1)/(x/i))*(x/i));
            //cout<<1ll*((a+i-1)/i)*((b+i-1)/i)*i<<" "<<1ll*((a+x/i-1)/(x/i))*((b+x/i-1)/(x/i))*(x/i)<<" ";
        }
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        cout<<f(a,b)<<"\n";
    }
    return 0;
}