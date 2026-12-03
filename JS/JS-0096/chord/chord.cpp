#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int x,int y){
    if (y==0) return x;
    return gcd(y,x%y);
}
signed main(){
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while (t--){
        cin>>a>>b;
        if (a>b) swap(a,b);
        int base=gcd(a,b);
        int ans=a/gcd(a,b)*b;
        int x=0;
        if (16<=c&&c<=18){
            if (b-a*2>=0){
                x=b-a*2;
                int tmp=(a+x)/gcd(a+x,b+x)*(b+x);
                ans=min(ans,tmp);
            }
        }else{
            for (int x=0;x<=b-a*2;x++){
                int tmp=(a+x)/gcd(a+x,b+x)*(b+x);
                ans=min(ans,tmp);
            }
        }
        cout<<ans<<'\n';
    }


    return 0;

}
