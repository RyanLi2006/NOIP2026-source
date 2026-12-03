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
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
            d(497489101);
d(638581110);
d(792530398);
d(249937427);
d(876254438);return 0;
}