#include <bits/stdc++.h>
using namespace std;

const long long MOD=1e9+7;
set<vector<long long>> s;
long long c,t,n,p;

long long fpow(long long a,long long b){
    long long ans=1;
    while(b>1){
        if(b%2==1){
            ans=((ans*ans%MOD)*a)%MOD;
        }
        else{
            ans*=ans;
        }
        b/=2;
    }
    return ans;

}


int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    while (t--){
        vector<long long> a;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            long long z;
            cin>>z;
            a.push_back(z);
        }
        s.insert(a);
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                for(int k=i;k<n;k++){
                    vector<long long> tmpp=a;
                    for(int e=j;e<=k;e++){
                        tmpp[e]=i+1;
                    }
                    s.insert(tmpp);
                }
            }
        }
        long long tmp2,ans2;
        for(auto i:s){
            for(auto j:i){
                tmp2+=j;
            }
            ans2=(fpow(p,tmp2)+ans2)%MOD;
        }
        cout<<ans2<<'\n';
    }
    return 0;
}
