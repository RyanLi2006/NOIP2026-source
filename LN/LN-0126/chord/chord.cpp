#include<bits/stdc++.h>
using namespace std;
//g++ chord.cpp -o chord -O2 -std=c++14 -static && time ./chord && echo
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    int c,t;
    cin>>c>>t;
    int T=t;
    if(c<=9){
        while(t--){
            long long a,b;
            long long min1=4e18;
            cin>>a>>b;
            for(long long i=0;i<10000;i++){
                long long n=__detail::__lcm(a+i,b+i);
                min1=min(n,min1);
            }
            cout<<min1<<endl;
        }
    }else if(c<=12){
        while(t--){
            long long a,b;
            cin>>a>>b;
            cout<<a*b<<endl;
        }
    }else if(c<=15){
        while(t--){
            long long a,b;
            long long min1=4e18;
            cin>>a>>b;
            for(long long i=0;i<50000;i++){
                long long n=__detail::__lcm(a+i,b+i);
                min1=min(n,min1);
            }
            cout<<min1<<endl;
        }
    }else if(c<=18){
        while(t--){
            long long a,b;
            cin>>a>>b;
            cout<<abs(a-b)*2<<endl;
        }
    }else{
        while(t--){
            long long a,b;
            long long min1=4e18;
            cin>>a>>b;
            for(long long i=0;i<min((100/T)*51000LL,abs(a-b)+1);i++){
                long long n=__detail::__lcm(a+i,b+i);
                min1=min(n,min1);
            }
            cout<<min1<<endl;
        }
    }
    return 0;
}
