#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
    if(x==1) return 1;
    if(x==0) return y;
    else return gcd(y%x,x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a==b){
            cout<<b<<endl;
            continue;
        }
        if(a<b)swap(a,b);
        long long p=a-b;
        if(b==1){
            cout<<a<<endl;
            continue;
        }
//        cout<<"gcd"<<' '<<gcd(b,a)<<endl;
//        cout<<"p "<<p<<endl;
        if(a%p==0){
            cout<<a*b/gcd(b,a)<<endl;
            continue;
        }
        else{
            while(p*2>a && p%2==0) p/=2;
            a=(a/p+1)*p;
            b=(b/p+1)*p;
//            cout<<"ab "<<a<<' '<<b<<endl;
            cout<<a*b/gcd(b,a)<<endl;
        }
    }
    return 0;
}
//-O2 -std=c++14 -static