#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int c,t;
int n,p;
int a[5005];
long long ans=0;
deque<int> k;
void dfs(int last){
    if(last==n){
       ans++;
        return;
    }
    for(int i=last+1;i<=n;i++){
        k.push_back(i);
        dfs(i);
        k.pop_back();
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(0);
        cout<<ans%MOD<<endl;
    }
        return 0;
}
