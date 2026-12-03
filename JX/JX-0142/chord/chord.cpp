#include"iostream"
#include"algorithm"
#include"cmath"
bool is_Prime(long long x){
    if(x==2||x==3){
        return true;
    }
    if(x==1 || x%2==0){
        return false;
    }
    for(int i=3;i<x;i+=2){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
long long check(long long a,long long b){
    long long t=a-b;
    long long ans=-1;
    if(t==0){//a==b
       ans=a;
    }else if(t==1){
       ans=(a*b);
    }else if(b==1){
       ans=a;
    }else if(a%b==0){
       ans=a;
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c,t; std::cin>>c>>t;
    while(t--){
        long long a,b; std::cin>>a>>b;
        if(a<b){
            std::swap(a,b);//a>=b
        }
        if(check(a,b)!=-1){
            std::cout<<check(a,b)<<'\n';
            continue;
        }
        if(is_Prime(t) && t>b){
            long long p=std::ceil(a/1.0/t);
            std::cout<<p*t;
        }else{
            long long y=std::__gcd(a,b);
            a/=y,b/=y;//yue fen
            if(check(a,b)!=-1){
                std::cout<<check(a,b)*y;
            }else{
                for(long long i=1;i<a;i++){
                    if((a+i)%(b+i)==0){
                        std::cout<<(a+i)*y;
                        break;
                    }
                }
            }
        }
        std::cout<<'\n';
    }
    return 0;
}
