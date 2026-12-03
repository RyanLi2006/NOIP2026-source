#include<bits/stdc++.h>
using namespace std;
#define int long long
void work(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
    }else{
        int c=a-b;
        if(c<0) c*=-1;
        //c>0
        int ans=a*b/__gcd(a,b);
        for(int g=1;g*g<=c;g++){
            if(c%g==0){
                int x=(g-a%g)%g;
                int A=a+x,B=b+x;
                ans=min(ans,A*B/__gcd(A,B));
                int G=c/g;
                if(c%G==0){
                    x=(G-a%G)%G;
                    A=a+x,B=b+x;
                    ans=min(ans,A*B/__gcd(A,B));
                }
            }
        }
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}