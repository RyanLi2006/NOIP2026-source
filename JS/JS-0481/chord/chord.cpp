#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a<b){
            long long c=b;
            b=a;
            a=c;
        }
        long long k=a-b;
        if(b<k){
            if(k/(k/b)*(k/b)==k)
                k/=(k/b);
            a+=(k-b);
            b=k;
        }
        else if(b>k){
            if((b/k)*k!=b){
                a+=(b/k+1)*k-b;
                b=(b/k+1)*k;
            }
        }
        cout<<a/__gcd(a,b)*b<<"\n";
    }
    return 0;
}
