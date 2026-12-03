#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d;
long long Calc(int gcd){
    long long tar=(a+gcd-1)/gcd*gcd;
    long long x=tar-a;
    // printf("Debug:%d %d %lld %lld\n",gcd,a,tar,x);
    return (a+x)/gcd*(b+x);
}
void Work(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    d=b-a;
    long long ans=1ll*a*b/__gcd(a,b);
    for(long long i=1;i*i<=d;i++){
        if(d%i==0){
            ans=min(ans,Calc(i));
            ans=min(ans,Calc(d/i));
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        Work();
    }
    return 0;
}
/*
0 1
9 9


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/