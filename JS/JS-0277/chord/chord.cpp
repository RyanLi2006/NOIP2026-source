#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;
#define ll unsigned long long
ll c,t,a,b,m,ans;
ll Prime(ll need){
    ll nowa,nowb;
    if (a%need!=0) nowa=a-(a%need)+need,nowb=b-(b%need)+need;
    else nowa=a,nowb=b;
    ll now=nowa*nowb/need;
    for (ll i=2;i<=(sqrt(need));i++){
        if (need%i==0){
            nowa=a-(a%i)+i;
            nowb=b-(b%i)+i;
            now=min(now,nowa*nowb/i);
            nowa=a-(a%(need/i))+need/i;
            nowb=b-(b%(need/i))+need/i;
            now=min(now,nowa*nowb/(need/i));
        }
    }
    return now;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%llu %llu",&c,&t);
    while (t--){
        scanf("%llu %llu",&a,&b);
        if (a<b) swap(a,b);
        m=a-b;
        if (m==1) ans=a*b;
        else if (a%b==0) ans=a;
        else ans=Prime(m);
        printf("%llu\n",ans);
    }
}
