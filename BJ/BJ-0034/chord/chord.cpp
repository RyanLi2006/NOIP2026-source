#include<bits/stdc++.h>
using namespace std;
namespace Mortis{
int gcd(int x,int y){return y?gcd(y,x%y):x;}
void work(){
    int a,b;
    cin>>a>>b;
    int d=abs(a-b);
    long long res=(long long)a*b/gcd(a,b);
    for(int i=1;i*i<=d;++i)
        if(d%i==0){
            int j=i-a%i;
            res=min(res,(long long)(a+j)*(b+j)/i);
            j=(d/i)-a%(d/i);
            res=min(res,(long long)(a+j)*(b+j)/(d/i));
        }
    cout<<res<<'\n';
}
void main(){
    int c;cin>>c;
    int t;cin>>t;
    for(;t--;work());
}
}
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr);
    Mortis::main();
    return 0;
}