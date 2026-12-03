#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int ans=0x3f3f3f3f3f3f3f3f;
void check(int x,int a,int b){
    a=a+((x-a%x)%x);
    b=b+((x-b%x)%x);
    // cout<<a<<' '<<b<<'\n';
    ans=min(ans,a/__gcd(a,b)*b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=0x3f3f3f3f3f3f3f3f;
        if(a>b)swap(a,b);
        int x=b-a;
        if(x==0){
            cout<<a<<'\n';
            continue;
        }
        for(int i=1;i*i<=x;i++){
            if(x%i!=0){
                continue;
            }
            int j=x/i;
            check(i,a,b);
            if(i!=j){
                check(j,a,b);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}