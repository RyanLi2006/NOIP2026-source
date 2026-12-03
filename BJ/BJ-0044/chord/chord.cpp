#include<bits/stdc++.h>
#define int long long
using namespace std;
int calc(int a,int b,int g){
    int k=(a+g-1)/g*g-a;
    return (a+k)/g*(b+k);
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int x=sqrt(b-a);
        int ans=a/__gcd(a,b)*b;
        for(int i=1;i<=x;i++){
            if((b-a)%i==0){
                ans=min({ans,calc(a,b,i),calc(a,b,(b-a)/i)});
            }
        }
        cout<<ans<<'\n';
    }
}
