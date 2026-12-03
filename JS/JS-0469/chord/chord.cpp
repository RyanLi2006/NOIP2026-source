#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        long long a,b;
        cin>>a>>b;
        long long cnt=abs(a-b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(cnt==1){
            cout<<a*b<<endl;
            continue;
        }
        for(long long i=0;i<=abs(a-b);i++){
            if(max(a+i,b+i)%min(a+i,b+i)==0){
                cout<<max(a+i,b+i)<<endl;
                break;
            }
            if(abs(a-b)<min(a,b)){
                if(__gcd(a+i,b+i)!=1){
                    long long p=(a+i)*(b+i);
                    long long q=__gcd(a+i,b+i);
                    cout<<p/q<<endl;
                    break;
                }
            }
        }
    }
    return 0;
}
