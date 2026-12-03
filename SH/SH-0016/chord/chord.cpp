#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
LL lcm(LL a,LL b){
    return (LL)a*b/__gcd(a,b);
}
LL solve(int a,int b){
    if(a==b) return a;
    if(a>b) swap(a,b);
    int d=b-a; LL res=lcm(a,b);
    for(int i=1,r;i*i<=d;i++) if(d%i==0){
        for(int x:{i,d/i}) r=a%x,res=min(res,lcm(a+x-r,b+x-r));
    }
    return res;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int SJQ,T,a,b; scanf("%d%d",&SJQ,&T);
    while(T--) scanf("%d%d",&a,&b),printf("%lld\n",solve(a,b));
    return 0;
}