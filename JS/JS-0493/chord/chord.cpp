#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    if(a%b==0)return b;
    else return gcd(b,a%b);
}
long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,ans=a*b;
        cin>>a>>b;
        long long k=abs(a-b),x=0;
        long long aa=a,bb=b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        while(1){
            long long h=gcd(aa,bb);
            if(h==1)continue;
            if(h<=k){
                ans=min(lcm(aa,bb),ans);
                aa++;
                bb++;
                if(h==k)break;
            }else break;
        }
        cout<<ans<<endl;
    }
    return 0;
}
