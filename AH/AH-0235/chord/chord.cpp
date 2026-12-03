#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,minn=LLONG_MAX,c;
        cin>>a>>b;
        if(a>b)c=a-b;
        else c=b-a;
        if(c==1){
            cout<<a*b<<"\n";
            continue;
        }
        for(int i=0;i<=c;i++){
            long long x=a+i;
            long long y=b+i;
            long long p=__gcd(x,y);
            long long k=x/p*y;
            minn=min(minn,k);
        }
        cout<<minn<<"\n";
    }
return 0;
}
