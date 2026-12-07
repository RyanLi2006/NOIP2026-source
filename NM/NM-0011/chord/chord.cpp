#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int gcd(long long x,long long y){
    if(x%y==0){
        return y;
    }
    long long d=x%y;
    return gcd(y,d);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long p;
        if(a>b){
            p=a-b;
            swap(a,b);
        }
        else {
            p=b-a;
        }
        if(a!=b){
            long long n;
            if(a>=p){
                n=p-(a%p);
            }
            else{
                if(gcd(p,a)!=1)
                for(long long i=0;i<=(p-a);i++){
                    if(p%(a+i)==0){
                        n=i;
                        break;
                    }
                }
                else{
                    n=p-a;
                }
            }
            if(n!=p){
                    a+=n;b+=n;
                }
                long long sum=gcd(b,a);
                long long ans=sum*(a/sum)*(b/sum);
                cout<<ans<<endl;
        }

        else{
            cout<<a<<endl;
        }
    }
}
