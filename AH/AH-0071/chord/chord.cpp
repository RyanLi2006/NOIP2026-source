#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long a,long long b){
    if(b==0) return a;
    return gcd(b,a%b);
}
long long f(long long m,long long g){
    if(m%g==0) return 0;
    long long s=(long long)sqrt(m);
    long long ans=m-g;
    for(long long i=1;i<=s;i++){
        if(m%i==0){
           if(i>=g) ans=min(ans,i-g);
           else if(m/i>=g) ans=min(ans,m/i-g);
        }
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(c<=3){
            long long tmp=a/gcd(a,b)*b;
            ans=tmp;
            long long maxn=max(a,b);
            for(int j=0;j<=tmp-maxn;j++){
                long long p=(a+j)/gcd(a+j,b+j)*(b+j);
                ans=min(ans,p);
            }
            cout<<ans<<endl;
        }else if(10<=c&&c<=12){
            cout<<a*b<<endl;
        }else{
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            long long maxn=max(a,b);
            long long minn=min(a,b);
            long long m=maxn-minn;
            if(maxn-minn>=minn){
                long long x=f(m,minn);
                cout<<maxn+x<<endl;
            }else{
                long long k=minn/(maxn-minn);
                if(k*(maxn-minn)<minn){
                    k+=1;
                }
                long long x=f(m*k,minn);
                cout<<k*(maxn+x)<<endl;
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
