#include <bits/stdc++.h>
using namespace std;
const int N=5010;
int a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            ans=ans+pow(2,i)%(1e9+7);
        }
        cout<<ans<<endl;
    }
    return 0;
}
