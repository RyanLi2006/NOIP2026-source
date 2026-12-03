#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,ans;
long long gcd(long long a,long long b){
    return (b==0)?a:gcd(b,a%b);
}
void calc(long long i){
    long long j=(a-1)/i+1,k=j-(a-b)/i;
    if(gcd(j,k)==1){
        ans=min(ans,j*k*i);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        ans=(1ll<<60);
        for(long long i=1;i*i<=(a-b);i++){
            if((a-b)%i==0){
                calc(i);
                calc((a-b)/i);
            }
        }
        cout<<ans<<endl;
    }
}
