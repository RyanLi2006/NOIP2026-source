#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,w,ans;
long long gcd(int x,int y){
    if(x>y) swap(x,y);
    if(y%x==0) return x;
    else return gcd(x,y%x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0) cout<<a<<endl;
        else{
            w=a-b;ans=2100000000000000;
            for(int i=0;i<=w;i++){
                a+=1;b+=1;
                ans=min(ans,a*b/gcd(a,b));
                if(a>ans) break;
                }
                cout<<ans<<endl;
            }
         }
    return 0;
}
