#include<bits/stdc++.h>
using namespace std;
const long long MMAX=2e18+5;
int c,t;
long long a,b,ans=0;
long long zxgbs(long long x,long long y){
    long long th1=x,th2=y,z=0;
    while(x%y!=0){
        z=y;
        y=x%y;
        x=z;
        // cout<<x<<" "<<y<<endl;
    }
    // cout<<y<<endl;
    return th1/y*th2;
}
int main(){
    // cout<<zxgbs(25,35)<<endl;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=MMAX;
        long long zz=0;
        if(a%b==0 || b%a==0){
            ans=max(a,b);
        }
        else if(max(a-b,b-a)<=1000000){
            for(long long i=0;i<=min(max(a-b,b-a),(long long)(1000000));i++){
                if(zxgbs(a+i,b+i)<ans) zz=i;
                ans=min(ans,zxgbs(a+i,b+i));
            }
        }
        else if(max(a-b,b-a)==(long long)(1)){
            ans=a*b;
        }
        else if(a*b<=1000000){
            for(long long i=0;i<=min(a*b,(long long)(1000000));i++){
                if(zxgbs(a+i,b+i)<ans) zz=i;
                ans=min(ans,zxgbs(a+i,b+i));
            }
        }
        else{
            long long xi=max(a-b,b-a);
            xi=xi-(min(a,b)%xi);
            ans=zxgbs(a+xi,b+xi);
        }
        // cout<<a<<" "<<b<<" "<<zz<<" "<<ans<<endl;
        cout<<ans<<endl;
    }
    return 0;
}