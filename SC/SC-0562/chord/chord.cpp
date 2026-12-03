#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
    if(a%b==0){
        return b;
    }
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a-b==1ll){cout<<a*b<<"\n";continue;}
        if(b==1){cout<<a<<"\n";continue;}
        if(a%b==0){cout<<a<<"\n";continue;}
        if(a%(a-b)==0){cout<<a*b/(a-b)<<"\n";continue;}
        if(b<(a-b)){
            long long ans=LONG_LONG_MAX;
            for(long long i=1ll;i<=sqrt(a-b);i++){
                if((a-b)%i==0&&b<=i){
                    ans=min(ans,i*(a+i-b)/gcd(i,a+i-b));
                }
                long long i1=(a-b)/i;
                if((a-b)%i1==0&&b<=i1){
                    ans=min(ans,i1*(a+i1-b)/gcd(i1,a+i1-b));
                }
            }
            cout<<ans<<"\n";
        }else{
            long long x=a%(a-b);
            long long y=a-b-x;
            cout<<(a+y)*(b+y)/gcd(a+y,b+y)<<"\n";
        }
    }
    return 0;
}