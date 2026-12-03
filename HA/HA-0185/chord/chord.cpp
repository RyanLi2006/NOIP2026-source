#include<bits/stdc++.h>
using namespace std;
using ll =long long;
//int lcm(int x,int y){
//    return x*y/__gcd(x,y);
//}
//bool sieve(int n){
//    for(int i=2;i<sqrt(n);i++){
//        if(n%i==0)return false;
//    }
//    return true;
//}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;

        if(a==b){cout<<a<<endl;continue;}
        if(a==1||b==1){cout<<max(a,b)<<endl;continue;}
        if(abs(a-b)<min(a,b)){cout<<a*b<<endl;continue;}
        ll t=0;
        while(max(a+t,b+t)%min(a+t,b+t)!=0) t++;

        cout<<max(a+t,b+t)<<endl;

    }
    return 0;


}
