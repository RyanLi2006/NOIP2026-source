#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<=1000&&b<=1000){
            ll minn=a*b/gcd(a,b);
            for(int i=1;i<=1000;i++){
                minn=min(minn,(a+i)*(b+i)/gcd(a+i,b+i));
            }
            cout<<minn<<"\n";
        }else if(abs(a-b)==1){
            cout<<a*b<<"\n";
        }else{
            cout<<abs(a-b)*2<<"\n";
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
