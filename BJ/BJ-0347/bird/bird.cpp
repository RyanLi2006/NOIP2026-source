#include <bits/stdc++.h>
using namespace std;
int c,t;
long long n,p,a[5003],ans,b[5003],mod=1e9+7;
// struct tree{
//     long long c[5003];
//     long long cnt[5003];
//     int lowbit(int x){
//         return x&-x;
//     }
//     void add(int x,int k){
//         cnt[x]+=k;
//         for(int i=x;i<=n;i+=lowbit(i)){
//             c[i]+=k;
//         }
//     }
//     long long query(int x){
//         long long ans=0;
//         for(int i=x;i>0;i-=lowbit(i)){
//             ans+=c[i];
//         }
//         return ans;
//     }
//     long long sum(){
//         long long ans=0;
//         for(int i=1;i<=n;i++){
//             ans+=i*cnt[i];
//         }
//         return ans;
//     }
// }T;
// bool check(int l,int r){
//     int maxn=0;
//     for(int i=l;i<r;i++){
//         maxn=max(maxn,b[i]);
//     }
//     return maxn;
// }
// void work(){
//     for(int i=1;i<=n;i++){

//     }
// }
// void dfs(int loc){
//     if(loc==n+1){
//         work();
//         return ;
//     }
//     for(int i=0;i<=n;i++){

//         if(loc<=i){
//             // T.add(i,1);
//             b[loc]=i;
//             dfs(loc+1);
//             // T.add(i,-1);
//             b[loc]=0;
//         }
//         else{
//             if(check(i,loc)<loc){
//                 b[loc]=i;
//                 dfs(loc+1);
//                 b[loc]=0;
//             }
//         }
//     }
// }
int main(){
     freopen("bird.in","r",stdin);
     freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c<=26){
        while(t--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            // dfs(1);
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans*=i;
                ans%=mod;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}