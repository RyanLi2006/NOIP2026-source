#include<bits/stdc++.h>
using namespace std;
long long const INF=1000000000000000001;
long long c,t,a,b,ans;
long long met(long long a,long long b){
    if(!b){
        return a;
    }
    return met(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int qe=1;qe<=t;qe++){
        ans=INF;
        cin>>a>>b;
        if(a-b==1||b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        for(int i=0;i<=111113;i++){
            ans=min((a+i)*(b+i)/met(a+i,b+i),ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}
