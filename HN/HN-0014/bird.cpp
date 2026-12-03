#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int kuai_mi(int x,int y){
    int ans=1;
    while(y){
        if(y&1){
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return ans;
}
int ans,a[5055];
// int dp[5055];
map<vector<int>,int>ma;
int n,p;
void dfs(){
    vector<int> vec;
    for(int i=1;i<=n;i++){
        vec.push_back(a[i]);
    }
    if(ma[vec])return;
    ma[vec]=1;
    int he=0;
    for(int i=1;i<=n;i++){
        he+=a[i];
    }
    ans+=kuai_mi(p,he);
    ans%=mod;
    for(int x=1;x<=n;x++){
        for(int l=1;l<=x;l++){
            for(int r=x;r<=n;r++){
                int lst[7]={0,0,0,0,0,0,0};
                for(int i=l;i<=r;i++){
                    lst[i]=a[i];
                    a[i]=x;
                }
                dfs();
                for(int i=l;i<=r;i++){
                    a[i]=lst[i];
                }
            }
        }
    }
}
int dp[85][85];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        ma.clear();
        cin>>n>>p;
        for(int i=0;i<=n+1;i++){
            Dp_daan[i]=0;
            for(int j=0;j<=n+1;j++){
                Dp[i][j]=0;
                yDp[i][j]=0;
                for(int col=0;col<=n+1;col++){
                    dp[i][j][col]=0;
                }
            }
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=6){
            dfs();
            cout<<ans<<'\n';
        }else if(n<=80){
            
        }else{
            // dp[0]=1;
            // for(int i=1;i<=n;i++){
            //     dp[i]=dp[i-1];
            //     for(int j=i-1;j>=0;j--){
            //         dp[i]+=dp[j]*(kuai_mi(p,(i-j)*(i+1))-kuai_mi(p,(i-j)*(j+1)))%mod*kuai_mi(kuai_mi(p,(i-j))-1,mod-2);
            //         cout<<i<<' '<<j<<' '<<dp[j]*(kuai_mi(p,(i-j)*(i+1))-kuai_mi(p,(i-j)*(j+1)))%mod*kuai_mi(kuai_mi(p,(i-j))-1,mod-2)%mod<<'\n';
            //         dp[i]%=mod;
            //     }
            //     cout<<i<<' '<<dp[i]<<'\n';
            // }
            // cout<<(dp[n]+mod)%mod<<'\n';
        }
        
    }
    return 0;
}
/*
1 1 1 
2 2 1 
1 2 1 
2 2 2 
1 2 2 
1 1 2 
3 3 3 
1 3 3 
1 1 3 
2 2 3 
1 2 3 
2 3 3 
3 2 3 
3 2 2
*/

/*
2 2 1 
1 1 2 
2 3 3 
3 2 2
*/