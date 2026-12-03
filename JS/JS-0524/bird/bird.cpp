#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,p,sum=1;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            sum*=2;
        }
        cout<<sum*2-1<<endl;
    }
    return 0;
}
