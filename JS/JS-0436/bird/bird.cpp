#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int MOD=1e9+7;
int id,t,a[5005];
ull n,p,sum,ans;
ull quick(ull x,ull y){
    if(y==0) return 1;
    if(y%2==0) return (quick(x,y/2)*quick(x,y/2))%MOD;
    return x*quick(x,y-1)%MOD;
}
bool T;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>id>>t;
    while(t--){
        cin>>n>>p;
        sum=0;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        ans+=quick(p,sum);
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=n;r>=i;r--){
                    T=true;
                    for(int j=l;j<=r;j++){
                        if(a[j]!=i) T=false;
                    }
                    if(T) continue;
                    sum=0;
                    for(int j=1;j<l;j++) sum+=a[j];
                    sum+=(r-l+1)*i;
                    for(int j=r+1;j<=n;j++) sum+=a[j];
                    ans+=quick(p,sum)%MOD;
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
