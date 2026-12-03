#include<bits/stdc++.h>
using namespace std;
//#define int ll
typedef long long ll;
typedef unsigned long long ull;
const int N=20;
const int M=400;
const ll mod=1e9+7;
//ll dp[N][M];
ll f[N];
int n;
ll p;
ll ans=0;
int a[N],b[N];
bool vis[N];
void add(ll &x,ll y){
    x+=y;
    if(x>=mod)x-=mod;
}
struct node{
    int l,r,x;
}c[10];
unordered_map<int,bool> mp;
void dfs(int step){
    int res=0,sum=0;
    for(int i=1;i<=n;i++){
        res=res*5+b[i];
        sum+=b[i];
    }
    if(!mp[res]){
    	f[sum]++;
	}
	mp[res]=1; 
    if(step==10){
        return;
    }
    for(int i=0;i<=9;i++){
    	int tmp1=b[1],tmp2=b[2],tmp3=b[3];
    	if(!vis[i]){
    		if(c[i].r>n)continue;
    		
    		vis[i]=1;
    		for(int j=c[i].l;j<=c[i].r;j++){
    			b[j]=c[i].x;
			}
			dfs(step+1);
			vis[i]=0;
			b[1]=tmp1;b[2]=tmp2;b[3]=tmp3;
		}
	}
}
void work(){
    ans=0;
    cin>>n>>p;
    mp.clear();
    for(int i=1;i<=n;i++){
        cin>>a[i];b[i]=a[i];
    } 
    c[0].l=1;c[0].r=1;c[0].x=1;
    c[1].l=1;c[1].r=2;c[1].x=1;
    c[2].l=1;c[2].r=2;c[2].x=2;
    c[3].l=1;c[3].r=3;c[3].x=1;
    c[4].l=1;c[4].r=3;c[4].x=2;
    c[5].l=1;c[5].r=3;c[5].x=3;
    c[6].l=2;c[6].r=2;c[6].x=2;
    c[7].l=2;c[7].r=3;c[7].x=2;
    c[8].l=2;c[8].r=3;c[8].x=3;    
    c[9].l=3;c[9].r=3;c[9].x=3;
    dfs(0);
    ll pw=1;
    for(int i=0;i<=n*n;i++){
    	add(ans,pw*f[i]%mod);
//    	cout<<f[i]<<' ';
    	pw=pw*p%mod;f[i]=0;
	}
    cout<<ans<<"\n";
    //     for(int i=1;i<=n;i++){
//         cin>>a[i];
//     }
//     for(int i=0;i<=n;i++){
//         for(int j=0;j<=n*n;j++)dp[i][j]=0;
//     }
//     dp[0][0]=1;
//     for(int i=1;i<=n;i++){
//         for(int j=0;j<=n*n;j++){
//             if(j>=a[i])dp[i][j]=dp[i-1][j-a[i]];
//             int now=a[i];
//             for(int k=i;k>=1;k--){
//                 if(a[k]!=now)now=0;
//                 for(int p=k;p<=i;p++){
//                     if(now==p)continue;
//                     if(j<(i-k+1)*p)continue;
//                     add(dp[i][j],dp[k-1][j-(i-k+1)*p]);
//                 }
//             }
// //            cout<<i<<' '<<j<<' '<<dp[i][j]<<"\n";
//         }
//     }
//     ll pw=1;
//     if(n==3&&a[3]!=1){
//         dp[3][4]++;
//         dp[3][5]++;
//     }
//     if(n==3&&a[1]!=3){
//         dp[3][8]++;
//         dp[3][7]++;
//     }
//     for(int i=0;i<=n*n;i++){
//     	cout<<dp[n][i]<<' ';
//         add(ans,dp[n][i]*pw%mod);
//         pw=pw*p%mod;
//     }
//    cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int cid,tcase;
    cin>>cid>>tcase;
    while(tcase--)work();
}
/*
0 1
4 475542779
1 4 3 4


801684720
*/
