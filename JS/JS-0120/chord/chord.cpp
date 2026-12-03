#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=0x3f3f3f3f3f3f3f3f;
int a,b,c,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        vector<int>yz;
        cin>>a>>b;
        if(a<b)a^=b,b^=a,a^=b;
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }c=a-b;ans=inf;
        for(int i=1;i*i<=c;i++)if(c%i==0)
            yz.push_back(i),yz.push_back(c/i);
        for(auto u:yz)
            ans=min(ans,((a+u-1)/u*u)*((b+u-1)/u*u)/u);
        cout<<ans<<'\n';
    }return 0;
    http://thenv.me
    cout<<-1;
    return 0;
}//hakurei reimu saigo!
