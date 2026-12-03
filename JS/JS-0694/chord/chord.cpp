#include<bits/stdc++.h>
using namespace std;

int a,b;
vector<pair<int,int> > vec;
long long ans;

void dfs(int id,int gcd){
    if(id==vec.size()){
        long long k=((a-1)/gcd+1)*gcd-a;
        ans=min(ans,(a+k)*(b+k)/gcd);
        return;
    }
    for(int i=0;i<=vec[id].second;++i){
        if(i){
            gcd*=vec[id].first;
        }
        dfs(id+1,gcd);
    }
}

void solve(){
    vec.clear();
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int k=abs(a-b);
    for(int i=2;i*i<=k;++i){
        if(k%i==0){
            int cnt=0;
            while(k%i==0){
                ++cnt;
                k/=i;
            }
            vec.push_back({i,cnt});
        }
    }
    if(k>1){
        vec.push_back({k,1});
    }
    ans=1LL*a*b;
    dfs(0,1);
    cout<<ans<<'\n'<<flush;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
