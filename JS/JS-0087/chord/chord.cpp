#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> shu;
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
        if(a>b) swap(a,b);
        int cha=b-a;
        if(cha==0){
            cout<<a<<"\n";
            continue;
        }
        shu.clear();
        for(int i=1;i<=sqrt(cha);i++){
            if(cha%i) continue;
            shu.push_back(i);
            if(i!=cha/i) shu.push_back(cha/i);
        }
        int ans=LONG_LONG_MAX;
        for(auto i:shu){
            int an=i-a%i,bn=i-b%i;
            if(an==i) an=0;
            if(bn==i) bn=0;
            if(an!=bn) continue;
            int t1=a+an,t2=b+bn;
            int t3=t1/i*t2;
            ans=min(ans,t3);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
