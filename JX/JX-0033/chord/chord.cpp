#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int INM=1e18+9;
int c,t;
int x,y;
int m;
int ans;
int lcm(int x,int y){
    return 1LL*x*y/__gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(x>y){
            swap(x,y);
        }
        m=y-x;
        ans=INM;
        if(m>1000){
            int k=((x+(m-1))/m*m)-x;
            cout<<lcm(x+k,y+k)<<endl;
        }else{
            for(int k=0;k<=m;k++){
                ans=min(ans,lcm(x+k,y+k));
            }
            cout<<ans<<endl;
        }
    }
}