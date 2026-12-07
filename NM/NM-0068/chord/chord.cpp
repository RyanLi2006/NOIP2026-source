#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long c,t;
long long n,a,b,res;
long long gcd(int a,int b){
    if(b==0) return a;
    return gcd(max(a%b,b),min(a%b,b));
}
long long g(int aa,int bb,int x){
    long long a=aa+x,b=bb+x;
    return a*b/gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;

    while(t){
        cin>>a>>b;
        res=g(a,b,0);
        long long k1=0,k2=1;
        for(int i=1;k2>k1&&i<1000;i++){
            k2=k1;
            k1=g(a,b,i);

            if(res>k1) res=k1;
            //cout<<k1<<" "<<k2<<endl;
        }
        cout<<res<<endl;
        t--;
    }
    return 0;
}
