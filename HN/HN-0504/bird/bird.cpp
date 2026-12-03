#include <bits/stdc++.h>
#define int long long
#define ULL unsigned long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define double long double
using namespace std;
const int N=505,MOD=1e9+7;
int n,p,a[N],dp[N*N];
unordered_map<ULL,int> vis;
int ksm(int a,int b,int p){
    int sum=1;
    while(b){
        if(b&1) sum=sum*a%p;
        a=a*a%p;b>>=1;
    }
    return sum;
}
ULL hs(vector<int> v){
    ULL s=0;
    for(auto i:v) s=s*131+i;
    return s;
}
void solve(){
    memset(dp,0,sizeof(dp));vis.clear();
    cin>>n>>p;vector<int> v;
    for(int i=1;i<=n;i++) cin>>a[i],v.pb(a[i]);
    queue<vector<int>> q;q.push(v);vis[hs(v)]=1;
    while(!q.empty()){
        vector<int> g=q.front();q.pop();
        int sum=0;
        for(auto i:g) sum+=i;
        dp[sum]++;
        for(int l=0;l<n;l++){
            for(int r=l;r<n;r++){
                for(int x=l;x<=r;x++){
                    vector<int> t=g;
                    for(int c=l;c<=r;c++) t[c]=x+1;
                    if(!vis[hs(t)]){
                        vis[hs(t)]=1;
                        q.push(t);
                    }
                }
            }
        }
    }
    // dp[0][0]=1;
    // for(int i=1;i<=n;i++){
    //     if(a[i]!=i){
    //         for(int j=a[i];j<=n*n;j++) dp[i][j]+=dp[i-1][j-a[i]];
    //     }
    //     for(int j=1;j<=i;j++){
    //         for(int x=j;x<=i;x++){
    //             for(int s=(i-j+1)*x;s<=n*i;s++){
    //                 dp[i][s]+=dp[j-1][s-(i-j+1)*x];
    //             }
    //         }
    //     }
    // }
    int ans=0;
    for(int i=0;i<=n*n;i++) (ans+=dp[i]*ksm(p,i,MOD))%=MOD;
    cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
noip_rp+=inf;
big#Surprise@26
*/

