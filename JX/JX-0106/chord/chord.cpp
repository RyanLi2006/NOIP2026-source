#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    
    while(t--){
        cin>>a>>b;
        long long ans=0;
        long long minn=1e18+5;
        long long kan;
        if(a>b)kan=a-b;
        else kan=b-a;
        for(int x=0;x<=kan;x++){
            long long z=__gcd(a+x,b+x);
            if(minn>((a+x)*(b+x))/z)minn=((a+x)*(b+x))/z;
        }
        cout<<minn<<endl;
    }
}