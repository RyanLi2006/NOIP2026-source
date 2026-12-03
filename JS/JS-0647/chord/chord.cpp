#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T,a,b;
vector<int>fac;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&id,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        int t=b-a,ans=LLONG_MAX;
        fac.clear();
        for(int i=1;i*i<=t;i++){
            if(t%i==0){
                fac.push_back(i);
                if(i*i!=t)fac.push_back(t/i);
            }
        }
        for(auto i:fac){
            int x=(a+i-1)/i;
            //cout<<i<<" "<<x<<endl;
            ans=min(ans,x*(x+t/i)*i);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
