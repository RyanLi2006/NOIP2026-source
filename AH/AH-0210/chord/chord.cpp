#include<bits/stdc++.h>
using namespace std;
long long c,t,m,n;
long long gcd(long long a,long long b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>m>>n;
        if(m>n) swap(m,n);
        long long s1,s2;
        if(m!=n){
            if(m%(n-m)==0) s1=m/(n-m);
            else s1=m/(n-m)+1;
            s2=s1+1;
        }
        if(n-m==1) cout<<n*m<<endl;
        else if(c>=16&&c<=18) cout<<s1*s2*(n-m)<<endl;
        else if(n%m==0) cout<<n<<endl;
        else{
            long long minn=0x3f3f3f3f3f3f3f3f;
            for(long long i=2;i<=sqrt(n-m);i++){
                if((n-m)%i==0){
                    if(i>=m) minn=min(minn,i);
                    if((n-m)/i>=m) minn=min(minn,(n-m)/i);
                }
            }
            //cout<<minn<<endl;
            if(minn==0x3f3f3f3f3f3f3f3f) cout<<s1*s2*(n-m)<<endl;
            else{
                long long k1=minn,k2=minn-m+n;
                cout<<k1*k2/gcd(k1,k2)<<endl;
            }
        }
    }
    return 0;
}
