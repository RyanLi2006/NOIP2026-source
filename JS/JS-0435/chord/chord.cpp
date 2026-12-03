#include<bits/stdc++.h>
using namespace std;
set<long long> pr;
bool is_prime(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            pr.insert(i);
            pr.insert(x/i);
        }
    }
    if(!pr.empty()) return false;
    return true;
}
long long gcd(long long  x,long long  y){
    if(y==0) return x;
    else return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        pr.clear();
        long long a,b;
        cin>>a>>b;
        if(b>a) swap(a,b);
        if((a-b)==0){
            cout<<a<<endl;
        }
        else if((a-b)==1){
            long long ans=a*b/(gcd(a,b));
            cout<<ans<<endl;
        }
        else{
            long long p=a-b;
            bool flag=is_prime(p);
            if(flag==true){
                long long q=(a-b+a-1)/p,m=(b+a-b-1)/p;
                long ans=p*q*m/gcd(q,m);
                cout<<ans<<endl;
            }
            else{
                long long f=p/b;
                if(f==0){
                    long long q=(a-b+a-1)/p,m=(b+a-b-1)/p;
                    long ans=p*q*m/gcd(q,m);
                    cout<<ans<<endl;
                    continue;
                }
                pr.insert(1);
                pr.insert(a-b);
                long long m;
                for(long long i:pr){
                    if(i>f) break;
                    m=i;
                }
                long long q=p/m-b;
                long long ans=(a+q)*(b+q)/gcd(a+q,b+q);
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}
