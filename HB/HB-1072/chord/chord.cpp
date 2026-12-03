#include<bits/stdc++.h>
using namespace std;
int c,t;
void work(long long m,long long n){
    long long ans=1000000000000000;
    if(m==n){
        cout<<m<<"\n";
        return;
    }
    if(10<=c&&c<=12||m-n==1){
        ans=m*n;
        cout<<ans<<"\n";
        return;
    }else{
        for(int i=1;i<=m-n;i++){
            if((m+i)*(n+i)%(__gcd(m+i,n+i))==0){
                ans=min(ans,(m+i)*(n+i)/(__gcd(m+i,n+i)));
            }
        }
    }
    cout<<ans<<"\n";
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b;
        cin>>a>>b;
        work(max(a,b),min(a,b));
    }
    return 0;
}