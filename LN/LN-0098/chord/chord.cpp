#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long gcd(long long a,long long b){
    if(b>a) swap(a,b);
    if(a==1||b==1){
        return 1;
    }
    if(a==b){
        return a;
    }
    if(a%b==0){
        return b;
    }
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        long long a,b,ans=LONG_MAX;
        cin>>a>>b;
        if(b>a) swap(a,b);
        if(b==1){
            cout<<a<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a-b==1){
            cout<<a*b<<endl;
            continue;
        }
        ans=a/gcd(a,b)*b;
        long long tmp=a-b;
        if(tmp>=1000000){
            tmp=1000000;
        }
        for(long long i=0;i<=tmp;i++){
            ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
        }
        cout<<ans<<endl;
    }
    return 0;
}
