#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}
bool dv(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return true;
}
int main(){
   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    long long a,b;
    long long x;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(a-b==1){
            x=a*b;
            cout<<x<<'\n';
            continue;
        }
        if(dv(a-b)){
            x=a-b-(b%(a-b));
            x=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(a+x,b+x));
            cout<<x<<'\n';
            continue;
        }
        if(a<=1000&&b<=1000){
            long long mn=LLONG_MAX;
            for(int i=0;i<1e6;i++){
                mn=min(mn,(a+i)*(b+i)/gcd(a+i,b+i));
            }
            cout<<mn<<'\n';
        }
        else if(a-b<=10000){
            long long mn=LLONG_MAX;
            for(int i=2;i<=a-b;i++){
                if((a-b)%i==0){
                    x=b-(b%i);
                    mn=min(mn,(a+x)*(b+x)/i);
                }
            }
            cout<<mn<<'\n';
        }
        else{
            x=a-b-(b%(a-b));
            x=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(a+x,b+x));
            cout<<x<<'\n';
        }
    }
    return 0;
}
