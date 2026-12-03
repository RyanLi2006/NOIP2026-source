#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    if(a<b)swap(a,b);
    if(a%b==0)return a;
    return gcd(b,a%b);
}long long lcm(long long a,long long b){
    return a*b/gcd(a,b);
}
void solve(){
    long long a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    long long d=b-a;
    if(d==0)cout<<a<<endl;
    else if(a>d){
        long long m=a%d;
        long long x;
        if(m)x=d-m;
        else x=0;
        a+=x,b+=x;
        cout<<a*b/min(d,a)<<endl;
    }else{
        long long mn=1e10+7;
        for(long long i=1;i*i<=d;i++){
            if(d%i==0){
                if(d/i>=a)mn=min(mn,d/i);
                if(i>=a)mn=min(mn,i);
            }
        }b+=mn-a,a=mn;
        cout<<a*b/min(mn,a)<<endl;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}
