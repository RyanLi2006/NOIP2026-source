#include<bits/stdc++.h>
#include<cmath>
using namespace std;
const int MOD=1e9+7;
int c,t,n,p;
vector<int> allj(5005);
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int ans;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>allj[i];
        }
        int s;
        for(int i=1;i<=n;i++){
            s=n*i;
            ans+=pow(p,s);
        }
        ans=MOD%ans;
        cout<<ans<<endl;
    }
    return 0;
}