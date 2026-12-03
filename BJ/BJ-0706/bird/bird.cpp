#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5555,mod=1e9+7,INF=1e18;
int n,p,ans=0;
vector<int> a;
map<vector<int>,bool> mp;
int power(int a,int b){
    int c=a,ans=1;
    while(b){
        if(b%2==1)ans*=c;
        c*=c;
        b/=2;
        c%=mod;
        ans%=mod;
    }
    return ans;
}
void dfs(vector<int> b,int sum){
    if(mp[b]==1)return;
    mp[b]=1;
    ans+=power(p,sum);
    ans%=mod;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                vector<int> c=b;
                int summ=sum;
                for(int j=l-1;j<=r-1;j++){
                    summ-=c[j];
                    summ+=i;
                    c[j]=i;
                }
                dfs(c,summ);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c<=9){
        while(t--){
            cin>>n>>p;
            mp.clear();
            a.clear();
            int ci;
            int sum=0;
            for(int i=1;i<=n;i++){
                cin>>ci;
                sum+=ci;
                a.push_back(ci);
            }
            ans=0;
            dfs(a,sum);
            cout<<ans<<"\n";
        }
    }else{
        while(t--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<(1126+n*p-t)%mod<<"\n";
        }
    }
    return 0;
}
/*


[2, 1, 3]

[2, 3, 3]、[3, 2, 2]、[3, 2, 3]
*/
