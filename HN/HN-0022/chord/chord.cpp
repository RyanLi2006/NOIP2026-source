#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=4e18;
int C,T,a,b,res,ans;
int calc(int x,int y,int i){
    if(x%i!=0){
        x/=i;
        x++;
        x*=i;
        y/=i;
        y++;
        y*=i;
    }
    return x/i*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        ans=inf;
        cin>>a>>b;
        if(a<b)
            swap(a,b);
        res=a-b;
        if(res==0){
            cout<<a<<'\n';
            continue;
        }
        else{
            for(int i=1;i*i<=res;i++){
                if(res%i==0){
                    ans=min(ans,calc(a,b,i));
                    ans=min(ans,calc(a,b,res/i));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}