#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,T,c;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        long long ans=a*b/__gcd(a,b);
        int d=b-a;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                int ngcd=i;
                int x=(ngcd-a%ngcd)%ngcd;
                if(x!=0){
                    ans=min(ans,(a+x)*(b+x)/ngcd);
                }
                ngcd=d/i;
                x=(ngcd-a%ngcd)%ngcd;
                // cout<<ngcd<<" "<<x<<" "<<a<<"!!!\n";
                if(x!=0){
                    ans=min(ans,(a+x)*(b+x)/ngcd);
                }
            }
        }
        cout<<ans<<'\n';
    }
}