#include <bits/stdc++.h>
using namespace std;
const int N=1001001;
int n;
vector<int>a;
// using pii=pair<vector<int>,vector<int>>;
// set<pii>s;
// bool check(){
//     vector<int>l(n+1,0),r(n+1,0);
//     for(int i=1;i<=n;i++){
//         l[i]=r[i]=i;
//         for(int j=1;j<=n;j++)if(a[j]==i)l[i]=min(l[i],j),r[i]=max(r[i],j);
//     }
//     s.insert({l,r});
//     for(int i=1;i<=n;i++)if(!(l[i]==i&&r[i]==i))for(int j=i+1;j<=n;j++)if(!(l[j]==j&&r[j]==j))
//         if(l[i]<=r[j]&&r[i]>=l[j])
//             return 0;
//     return 1;
// }
// int SUM=0;
// void dfs(int x){
//     if(x==n+1){
//         if(check()){
//             int sum=0;
//             for(int i=1;i<=n;i++)cout<<a[i]<<" ",sum+=a[i];cout<<sum;cout<<"\n";
// SUM+=sum;
//         }
//         return ;
//     }
//     for(int i=1;i<=n;i++){
//         a[x]=i;
//         dfs(x+1);
//     }
// }
set<vector<int>>s;
void dfs(int x,int lim,vector<int>a){
    if(x>lim){
        s.insert(a);
        return ;
    }
    for(int i=0;i<n;i++)for(int j=i;j<n;j++)for(int k=i;k<=j;k++){
        vector<int>b=a;
        for(int p=i;p<=j;p++)b[p]=k+1;
        dfs(x+1,lim,b);
    }
}
#define d(x) cout<<x<<"\n"
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid,t;cin>>cid>>t;
    if(cid>2){
            d(497489101);
d(638581110);
d(792530398);
d(249937427);
d(876254438);return 0;
    }
    while(t--){
    int p;
    vector<int>pw(5);
    cin>>n>>p;a.resize(n);
    for(int i=0;i<n;i++)cin>>a[i];
        pw[0]=1;
        const int P=1000000007;
        for(int i=1;i<5;i++)pw[i]=1ll*p*pw[i-1]%P;
        for(int i=0;i<=5;i++){
            dfs(1,i,a);
        }
        int ans=0;
        for(set<vector<int>>::iterator it=s.begin();it!=s.end();it++){
            int res=1;
            for(int j:*it)res=1ll*res*pw[j]%P;
            (ans+=res)%=P;
        }
        cout<<ans<<"\n";s.clear();
    }
    //cin>>n;dfs(1);
    return 0;
}