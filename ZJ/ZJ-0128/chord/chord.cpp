#include<iostream>
#include<algorithm>
using namespace std;
namespace YuJH{
    long long a,b;
    long long d,x;
    long long ans;
    int main(){
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        d=b-a;
        ans=a*b/__gcd(a,b);
        for(long long i=1;i*i<=d;i++){
            if(d%i==0){
                x=d-b%i;
                ans=min((a+x)*(b+x)/__gcd(a+x,b+x),ans);
                x=d/i-b%(d/i);
                ans=min((a+x)*(b+x)/__gcd(a+x,b+x),ans);
            }
        }
        cout<<ans;
        return 0;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        YuJH::main();
        cout<<'\n';
    }
    return 0;
}