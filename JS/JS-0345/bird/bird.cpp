#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005,mod=1e9+7;
int c,T,n,q,a[N];
ll ans;
set<string>s;
void dfs(int idx,string now,int pre){
    if(idx>n){
        s.insert(now);
        return;
    }

}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        s.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<10){
            dfs(0,"",0);
            for(auto x:s){
                int cnt=1;
                for(auto i:x){
                    for(int j='0';j<=i;j++)cnt*=2;
                }
                ans+=cnt;
            }
            cout<<ans<<"\n";
        }else{
            dfs(0,"",0);
            cout<<s.size()<<"\n";
        }
    }
    return 0;
}
