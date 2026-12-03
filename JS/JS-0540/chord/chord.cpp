#include <iostream>
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
long long gcd(long long a,long long b){
    if (a%b==0) return b;
    else return gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    for (long long i=0;i<t;i++){
        cin>>a>>b;
        if (a<b) swap(a,b);
        if (a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        long long k=gcd(a,b);
        ans=1e18;
        for (int j=0;j<=100000;j++){
            long long w=((a+j*k)*(b+j*k))/gcd((a+j*k),(b+j*k));
            ans=min(ans,w);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
