#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b;
//long long able
//find the smallest lcm(a+x,b+x)
//strong example
//consider A B C
//90 pts 100 pts plz
long long gcd(long long x,long long y){
    if(y==0)return x;
    return gcd(y,x%y);
}
bool prime(long long x){
    if(x==0||x==1)return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        //|a-b|=1
        long long delta;
        if(a-b>=0){
            delta=a-b;
        }else{
            delta=b-a;
        }
        if(delta==1){
            cout<<a*b<<endl;
            continue;
        }
        //|a-b|=prime
        if(prime(delta)){
            cout<<(long long)(ceil((double)a/delta))*(long long)(ceil((double)b/delta))*delta<<endl;
            continue;
        }
        long long mi=1000000000000000005;
        for(int i=0;i<=int(max(a-b+1,b-a+1));i++){//upperbound ok for 1-9,B
            long long t=a+i;
            long long u=b+i;
            /*
            if(t%u==0||u%t==0){
                mi=min(mi,t*u/gcd(t,u));
            }
            */
            //cout<<"i="<<i<<" t="<<t<<" u="<<u;
            mi=min(mi,t*u/gcd(t,u));
            //cout<<"  lcm="<<t*u/gcd(t,u)<<" mi="<<mi<<endl;
        }
        cout<<mi<<endl;

        /*
        mi=1000000000000000005;
        for(int i=0;i<=10000000;i++){//upperbound ok for 1-9,B
            long long t=a+i;
            long long u=b+i;

            if(t%u==0||u%t==0){
                mi=min(mi,t*u/gcd(t,u));
            }
            mi=min(mi,t*u/gcd(t,u));
        }
        cout<<mi<<endl;
        */
    }
    return 0;
}
