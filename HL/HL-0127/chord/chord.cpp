#include<bits/stdc++.h>
using namespace std;
vector<long long>pri(int n){
    vector<long long>ans;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            ans.push_back(i);
            if(i*i!=n){
                ans.push_back(n/i);
            }
        }
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,ans=4e+18;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        auto tmp=pri(a-b);
        for(auto i:tmp){
            long long offset=(a+i-1)/i*i-a;
            ans=min(ans,(a+offset)*(b+offset)/i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
