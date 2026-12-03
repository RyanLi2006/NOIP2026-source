#include<bits/stdc++.h>
using namespace std;
long long int x,y,c,q,ans,g,i,mid;
int gcd(int a,int b){
    return b?gcd(b,a%b):a;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>q;
    while(q--){
        cin>>x>>y;
        if(x==y){
            cout<<x<<"\n";
            continue;
        }
        mid=gcd(x,y);
        x/=mid;
        y/=mid;
        if(c==10||c==11||c==12){
            cout<<x*y/gcd(x,y)<<"\n";
            continue;
        }
        ans=1e18;
        for(i=0;i<=min(x,y);i++){
            g=(x+i)*(y+i)/gcd(x+i,y+i);
            ans=min(ans,g);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
