#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(b>a){
            swap(a,b);
        }
        if(a-b==1||a==1||b==1){
            cout<<a*b<<"\n";
        }
        else if(a%b==0){
            cout<<a*b/__gcd(a,b)<<"\n";
        }
        else if(a==b){
            cout<<a<<"\n";
        }
        else{
            long long bs=ceil(a*1.0/(a-b));
            bs*=(a-b);
            cout<<bs*(bs-(a-b))/__gcd(bs,bs-(a-b))<<"\n";
        }
    }
    return 0;
}
