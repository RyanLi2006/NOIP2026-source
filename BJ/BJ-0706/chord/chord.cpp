#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=0,mod=1e9+7,INF=1e18;
int gcd(int a,int b){
    int c=a%b;
    while(b){
        if(a<b)swap(a,b);
        c=a%b;
        a=b;
        b=c;
    }
    return a;
}
int lcm(int a,int b){
    int ans=a/gcd(a,b)*b;
    return ans;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(abs(a-b)<=3e4){
            int ans=lcm(a,b);
            for(int i=1;max(a,b)+i<=ans&&!((min(a,b)+i-1)%abs(a-b)==0&&(max(a,b)+i-1)%abs(a-b)==0);i++){
                ans=min(ans,lcm(a+i,b+i));
            }
            cout<<ans<<"\n";
        }else{
            int ans=lcm(a,b);
            int xx=abs(a-b)-((min(a,b))%abs(a-b));
            ans=min(ans,lcm(a+xx,b+xx));
            for(int i=1;max(a,b)+i<=ans&&!((min(a,b)+i-1)%abs(a-b)==0&&(max(a,b)+i-1)%abs(a-b)==0)&&i<=3e4+10;i++){
                ans=min(ans,lcm(a+i,b+i));
            }
            cout<<ans<<"\n";
        }
    }
}
