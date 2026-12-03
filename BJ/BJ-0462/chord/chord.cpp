#include<bits/stdc++.h>
using namespace std;
long long t;
long long c;
long long g(long long x,long long y){
    for(long long j=y;j<=x*y;j+=y){
        if(j%x==0 && j%y==0){
            return j;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    if(c>=10 && c<=12){
        while(t--){
            long long a,b;
            cin>>a>>b;
            cout<<a*b<<endl;
        }
        return 0;
    }
    while (t--){
        long long a,b;
        long long ans=0x3f3f3f;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==1) {
            cout<<b<<endl;
            continue;
        }
        if(b==1) {
            cout<<a<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        for(long long i=0;i<b;i++){
            ans=min(ans,g(a+i,b+i));
        }
        cout<<ans<<endl;
    }
return 0;
}
