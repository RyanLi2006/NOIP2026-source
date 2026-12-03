#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;
long long ac(long long x,long long y){
    long long ans=x;
    for(long long i=2;i*i<=x;i++){
        if(x%i==0){
            if(x/i<y) return ans;
            ans=x/i;
        }
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long s=b-a;
        //cout<<s<<" ";
        if(s==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(__gcd(a,b)==s){
            cout<<a*b/s<<"\n";
            continue;
        }
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(s>=a){
            long long x=ac(s,a);
            cout<<b+(x-a)<<"\n";
            continue;
        }
        //cout<<a%s<<" ";
        cout<<(b+(s-(a%s)))*(a+(s-(a%s)))/s<<"\n";
    }
    return 0;
}
