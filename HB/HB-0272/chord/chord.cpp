#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a%b==0||b%a==0){
            cout<<max(a,b)<<"\n";
            continue;
        }
        int d=a-b;
        if(d<0) d*=-1;
        int s=a+b;
        int k=(s-1)/d+1;
        int ans=a*b/__gcd(a,b);
        for(int j=0;j<=2;j++,k++){
            int pl=k*d;
            if((pl-s)%2==0){
                int aa=a,ab=b;
                aa+=(pl-s)/2;
                ab+=(pl-s)/2;
                int kd=__gcd(aa,ab);
                ab/=kd,aa/=kd;
                ans=min(ans,aa*ab*kd);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}