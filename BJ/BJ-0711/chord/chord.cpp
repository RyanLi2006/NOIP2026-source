#include <bits/stdc++.h>
using namespace std;
long long solve(long long a,long long b){
    if(a>b) swap(a,b);
    long long c=b-a;
    if(c==0){
        return a;
    }
    if(c==1){
        return a*b;
    }
    long long minn=LLONG_MAX;
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            long long p=c/i;
           long long x=a/p,y=b/p;
           long long ya=a-x*p,yb=b-y*p;
           long long js=p-ya;
           a+=js,b+=js;
           long long ans=a/__gcd(a,b)*b;
           //cout<<js<<" "<<ans<<"\n";
           minn=min(minn,ans);
           a-=js,b-=js;
            p=i;
           x=a/p,y=b/p;
           ya=a-x*p,yb=b-y*p;
           js=p-ya;
           a+=js,b+=js;
           ans=a/__gcd(a,b)*b;
           minn=min(minn,ans);
           //cout<<js<<" "<<ans<<"\n";
           a-=js,b-=js;
        }
    }
    return min(minn,a/__gcd(a,b)*b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        cout<<solve(a,b)<<"\n";
    }
    return 0;
}
