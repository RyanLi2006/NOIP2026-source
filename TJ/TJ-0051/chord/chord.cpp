#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long gcd (long long m,long long n){
    if(m==0) return n;
    return gcd(n%m,m);
}
long long solve(long long a,long long b){
    long long n=b-a,ans=a*b/gcd(a,b);
    for(long long i=a;i<=b;i++){
        if(n%i==0){
            ans=min(ans,((a/i)+1)*i * (((a/i)+1)*i-a+b) / gcd( ((a/i)+1)*i , ((a/i)+1)*i-a+b ) );
        }
    }
    ans=min(ans,((a/n)+1)*n * (((a/n)+1)*n-a+b) / gcd( ((a/n)+1)*n , ((a/n)+1)*n-a+b ) );
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    long long a,b;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) cout<<a<<endl;
        else if(a==1) cout<<b<<endl;
        else if(c>=16&&c<=18){
            if(b>=(b-a)) cout<<((a/(b-a))+1)*(b-a) * (((a/(b-a))+1)*(b-a)-a+b) / gcd( ((a/(b-a))+1)*(b-a) , ((a/(b-a))+1)*(b-a)-a+b )<<endl;
            else cout<<a*b/gcd(a,b)<<endl;
        }
        else solve(a,b);
    }
    return 0;
}
