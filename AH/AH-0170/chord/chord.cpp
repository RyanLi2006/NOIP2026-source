#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
    return y==0?x:gcd(y,x%y);
}
long long lcm(long long x,long long y){
    return x/gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int rwt=1;rwt<=t;rwt++){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }else if(b-a==1){
            cout<<a*b<<"\n";
            continue;
        }
        long long t;
        if(a%(b-a)==0){
            t=a/(b-a);
        }else{
            t=1+a/(b-a);
        }
        long long sum=(b-a)*t,f=sqrt(sum);
        bool ok=0;
        for(long long i=2;i<=f;i++){
            if((b-a)*t%i==0){
                ok=1;
                if(i>=a){
                    sum=i;
                    break;
                }
                long long j=(b-a)*t/i;
                if(j>=a){
                    sum=j;
                }
            }
        }
        long long a1=sum,b1=b+sum-a;
        cout<<lcm(a1,b1)<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
