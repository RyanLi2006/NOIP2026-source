#include<iostream>
#include<algorithm>
using namespace std;

long long c,T;
long long _a,_b;
long long _ans;
__int128_t a,b;
__int128_t ans;

__int128_t getInvGCD(__int128_t a,__int128_t b){
    return a*b/__gcd(a,b);
}
void getAns(__int128_t mys){
    if(mys>0&&(a%mys)>0){
        __int128_t n=b+mys-a%mys;
        __int128_t m=a+mys-a%mys;
        ans=min(ans,getInvGCD(n,m));
    }
}

void yangli(){
    cin>>_a>>_b;
    a=_a;
    b=_b;
    if(a<b)swap(a,b);
    ans=getInvGCD(a,b);
    __int128_t cha=a-b;
    for(__int128_t i=1;i*i<=cha;++i){
        if(cha%i!=0)continue;
        __int128_t yinzi1=i;
        __int128_t yinzi2=cha/i;
        getAns(yinzi1);
        getAns(yinzi2);
    }
    _ans=ans;
    // cout<<_a<<" "<<_b<<"\n";
    cout<<_ans<<"\n";
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)yangli();
    return 0;
}