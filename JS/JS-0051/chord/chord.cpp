#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,ans;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=1099999999999999999;
        if(a>b) swap(a,b);
        long long k=b-a;
        if(k==0){
            cout<<a<<endl;
            continue;
        }
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                if(a%i==b%i){
                    ans=min(ans,((a+i-1)/i*i)*((b+i-1)/i*i)/i);
                }
                long long l=k/i;
                if(a%l==b%l){
                    ans=min(ans,((a+l-1)/l*l)*((b+l-1)/l*l)/l);
                }
            }
        }
        cout<<ans<<endl;
    }
}
