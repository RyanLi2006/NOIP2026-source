#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=1e9+7;
int a[N];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        memset(a,0,sizeof(a));
        int n,p,ans;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                for(int x=i;x<=j;x++){
                    int s=0;
                    for(int k=1;k<i;k++) s+=a[i];
                    for(int k=i;k<=j;k++) s+=x;
                    for(int k=j+1;k<=n;k++) s+=a[i];
                    ans+=pow(p,s);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
