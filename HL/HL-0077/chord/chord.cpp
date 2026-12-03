#include <bits/stdc++.h>
using namespace std;
long long lcm(long long a,long long b){
    return (a*b)/__gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b){
            long long trans=b;
            b=a;
            a=trans;
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        else if(b-a>a){
            long long sub=b-a;
            long long mod=1;
            for(int i=2;i*i<=sub;i++){
                if(sub%i==0){
                    mod=i;
                    break;
                }
            }
            if(mod!=1){
                while(sub!=1){
                    sub/=mod;
                    if(sub<a) sub*=mod;
                    if(sub/mod<=mod||sub/mod<a) break;
                }
            }
            long long add=sub-a;
            cout<<b+add<<endl;
            continue;
        }
        else{
            long long check=__gcd(a,b);
            if(check!=1){
                cout<<lcm(a,b)<<endl;
                continue;
            }
            else{
                long long sub=b-a;
                long long add;
                for(long long i=b;;i++){
                    if(i%sub==0){
                        add=i-b;
                        break;
                    }
                }
                cout<<lcm(a+add,b+add)<<endl;
            }
        }
    }
    return 0;
}
