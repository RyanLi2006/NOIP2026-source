#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
int n,c,t,a[5001],p;
int mod=1e9+7;
ll ans=0;
ll f[500][500][500];
int main(){
 
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
   freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                for(int k=1;k<=n;k++){
                    if(i==j&&i!=a[i]) f[k][i][j]=1;
                    else f[k][i][j]=0;
                    
                }
            }
        }
        for(int i=1;i<=n;i++)
        for(int len=1;len<=n;len++)
        for(int l=1;l<=i;l++)
        for(int k=1;k<i;k++)
        {
            int r=l+len-1;
            if(r<i) continue;
            f[i][l][r]=f[i][l][r]+(i==a[l] ? 0:f[k][l+1][r])+(i==a[r] ? 0:f[k][l][r-1]);    
        } 
       
        ans=0;
        for(int k=1;k<=n;k++)
        for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            ans+=f[k][i][j];
            
        
        cout<<ans<<endl;      
        
    }
}