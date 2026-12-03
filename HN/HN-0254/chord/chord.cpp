#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    if(b%a==0){
        return a;
    }
    return gcd(b%a,a);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    long long l;
    long long a,b;
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>a>>b;
        l=a*b/gcd(min(a,b),max(a,b));
        if(abs(a-b)==1){
            cout<<l<<"\n";
        }
        else{
            for(int j=1;j<=max(a,b);j++){
                l=min(l,(a+j)*(b+j)/gcd(min((a+j),(b+j)),max((a+j),(b+j))));
            }
            cout<<l<<"\n";
        }
    }

    return 0;
}
