#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
int a,b,c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>c>>t;
    while(t--){
        int ans=LLONG_MAX;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int tmp=llabs(a-b);
        for(int i=1;i*i<=tmp;i++){
            if(tmp%i==0){
                ans=min(ans,min((int)ceil(a*1.0/i)*(int)ceil(b*1.0/i)*i,
                                (int)ceil(a*1.0/(tmp/i))*(int)ceil(b*1.0/(tmp/i))*(tmp/i)));
            }
        }cout<<ans<<'\n';
    }
    return 0;
}
