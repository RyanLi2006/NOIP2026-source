#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
    if(b==0)
        return a;
    return gcd(b,a%b);
}
long long f(long long a,long long b){
    long long c=gcd(a,b);
    return a/c*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long ans=1000000000000000000;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;}
        if(a>b)swap(a,b);
        if(c>=16&&c<=18){
            cout<<(b-a)*2<<endl;
            continue;
        }
        if(gcd(a,b)==a){
            cout<<b<<endl;
            continue;
        }
        for(int i=0;i<=500000;i++)
            ans=min(f(a+i,b+i),ans);
        cout<<ans<<endl;
    }
    return 0;
}
