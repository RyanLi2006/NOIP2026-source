#include<bits/stdc++.h>
using namespace std;
long long N(long long x,long long y){
    int num=__gcd(x,y);
    long long nn=x*y/num;
    return nn;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0) cout<<a<<"\n";
        else if(a-b==1)cout<<a*b<<"\n";
        else{
            long long num=N(a,b);
            int i=0;
            while(1){
                    i++;
                if(i==1e6){
                    cout<<num<<"\n";
                    break;
                }
                a++;
                b++;
                if(a%b==0){
                    cout<<a<<"\n";
                    break;
                }
                if(N(a,b)<num){
                    num=N(a,b);
                }
            }
        }
    }
    return 0;
}
