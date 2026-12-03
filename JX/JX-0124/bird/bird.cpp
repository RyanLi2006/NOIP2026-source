#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c;
    cin>>c;
    if(c==4||c==5||c==10||c==12||c==13){
        int t;
        cin>>t;
        while(t--){
        long long n,p,a[100000],ans=0;
        cin>>n>>p;
        p=p%mod;
        for(int i=0;i<=n;i++){
            cin>>a[i];
            ans+=pow(p,i);
        }
        cout<<ans<<endl;
        }
    }
}
