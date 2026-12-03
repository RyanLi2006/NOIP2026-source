#include <bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL r=0,c=getchar();bool f=false;
    while(c<'0'||c>'9'){
        f=f||c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        r=r*10+c-'0';
        c=getchar();
    }
    return f?-r:r;
}


namespace solve{
    LL gcd(LL a,LL b){
        return b?gcd(b,a%b):a;
    }
    LL C,T;
    void solve(){
        C=rd(),T=rd();
        while(T--){
            LL a=rd(),b=rd();//std::cerr<<'['<<a<<','<<b<<']';
            if(a>b)std::swap(a,b);
            if(a==b){//a!=b
                printf("%lld\n",a);continue;}
            if(a+1==b){
                printf("%lld\n",a*b);//Point A
                continue;
            }
            LL d=b-a,r=LLONG_MAX;//d>0
            if(d>=10500){//Point other
                LL t=d-a%d;
                r=std::min(r,(b+t)/gcd(a+t,b+t)*(a+t));
                d=10500;
            }
            for(LL x=0;x<=d;x++){
                r=std::min(r,(b+x)/gcd(a+x,b+x)*(a+x));
            }
            printf("%lld\n",r);
        }
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    solve::solve();
}
