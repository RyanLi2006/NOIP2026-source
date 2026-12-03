#include<bits/stdc++.h>
using namespace std;
int c,t;
long long work(long long a,long long b,long long x){
    long long f=(x-a%x)%x;
    a+=f,b+=f;
    return (a/x*b);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long p=b-a;
        if(!p){
            cout<<a<<"\n";
        }else{
            long long ans=0x3f3f3f3f3f3f3f3f;
            for(int i=1;i <= (int)sqrt(p);i++){
                if(p%i==0){
                     ans=min(ans,work(a,b,i));
                    ans=min(ans,work(a,b,p/i));
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}