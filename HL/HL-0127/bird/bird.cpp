#include<bits/stdc++.h>
using namespace std;
constexpr long long mod=1e9+7;
long long fpow(long long n,long long k){
    long long base=n,ans=1;
    while(k){
        if(k&1){
            ans=ans*base%mod;
        }
        base=base*base%mod;
        k>>=1;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p,ans=0;
        cin>>n>>p;
        queue<vector<int>>q;
        vector<int>a(n);
        for(auto &i:a){
            cin>>i;
        }
        set<vector<int>>s;
        q.push(a);
        s.insert(a);
        while(!q.empty()){
            auto now=q.front();
            q.pop();
            for(int i=0;i<n;i++){
                for(int j=i;j<n;j++){
                    for(int k=i;k<=j;k++){
                        auto tmp=now;
                        for(int l=i;l<=j;l++){
                            tmp[l]=k+1;
                        }
                        if(s.find(tmp)==s.end()){
                            s.insert(tmp);
                            q.push(tmp);
                        }
                    }
                }
            }
        }
        for(auto i:s){
            ans=(ans+fpow(p,accumulate(i.begin(),i.end(),0)))%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
