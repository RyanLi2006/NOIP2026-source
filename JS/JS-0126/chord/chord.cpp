//08:34 think ok
//08:47 code ok, debuging
//08:55 example all ok, start duipai
//09:14 find buhui duipai

#include<bits/stdc++.h>
using ll=long long;
using lll=__int128;

void write(lll a){
    if(a<0){
        a=-a;
    }
    if(a>=10){
        write(a/10);
    }
    std::cout<<(char)(a%10+'0');
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    std::cin>>c>>t;
    auto lcm=[](lll a,lll b){
        return a/std::__gcd(a,b)*b;
    };
    auto minbigger=[](lll a,lll b){
        // min a*r makes a*r>b
        if(a>b){
            return a;
        }
        if(b%a==0){
            return b;
        }
        return a*(b/a+1);
    };
    for(int i=0;i<t;++i){
        ll a,b;
        std::cin>>a>>b;
        if(a==b){
            std::cout<<a<<'\n';
            continue;
        }
        if(b>a){
            std::swap(a,b);
        }
        if(a-b==1){
            write(lcm(a,b));
            std::cout<<'\n';
            continue;
        }

        lll ans=lcm(a,b);
        lll x=a-b;
        for(lll i=1;i*i<=x;++i){
            if(x%i!=0){
                continue;
            }
            lll diff=minbigger(i,b)-b;
            lll na=a+diff,nb=b+diff;
            ans=std::min(ans,lcm(na,nb));

            diff=minbigger(x/i,b)-b;
            na=a+diff;
            nb=b+diff;
            ans=std::min(ans,lcm(na,nb));

        }
        write(ans);
        std::cout<<'\n';
    }
    return 0;
}