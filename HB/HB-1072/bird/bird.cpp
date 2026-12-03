#include<bits/stdc++.h>
using namespace std;
long long mod=1000000007;
int a[5010];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        int sum=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        cout<<sum%mod;
    }
    return 0;
}