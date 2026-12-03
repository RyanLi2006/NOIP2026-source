#include<bits/stdc++.h>
using namespace std;

//mt19937_64 rng(random_device{}());
using i64 = long long;
#define all(x) begin(x), end(x)


#ifdef LOC
void dbg(){cerr<<endl;}
template<typename A,typename...B>void dbg(A a,B...b){cerr<<a<<" ",dbg(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ", dbg(x)
#else
#define debug(...) (void)1
#endif
void solve(){
    
}
using u64 = unsigned long long;
const i64 mod=1e9+7;
void cnt(){
    int n,p; cin>>n>>p;
    vector<int>a(n+1),b(n+1),flg(n+1,1);
    vector<i64>P(n+1); P[0]=1;
    for(int i=1;i<=n;i++)P[i]=1ll*P[i-1]*p%mod; 
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++) if(a[i]==i) flg[i]=0;
    i64 res=0;
    map<pair<u64,i64>,bool>mp;
    u64 bas=131;
    i64 ans=0;
    auto hs=[&](vector<int>v){
        u64 p=0; i64 q=0;
        for(int i=1;i<=n;i++){
            p=(p*bas+v[i]);
            q=(q*bas+v[i])%mod;
        }
        return (pair<u64,int>){p,q};
    };
	auto chk=[&](int j,int i)->bool{
		for(int k=j;k<i;k++) if(b[k]>=i) return true;
		return false;
	};
//	auto chk2=[&](int j,int i)->bool{
//		for(int k=j;k<i;k++) if(b[k]<=i) return true;
//		return false;
//	};
    auto dfs=[&](auto dfs,int i,int mx,int no)->void{
        if(i>n){
            if(mp[hs(b)]==1) return;
            mp[hs(b)]=1;
            res=1;
            for(int i=1;i<=n;i++)res=1ll*res*P[b[i]]%mod;
            // debug(n,lst,k);
//            cerr<<"#";for(int i=1;i<=n;i++) cerr<<b[i]<<" ";cerr<<endl;
            res%=mod;
            ans=(ans+res)%mod;
            return;
        }
        for(int j=0;j<=n;j++){
        	if(a[i]&&!j) continue;
            if(j==a[i]&&flg[i]){
                if(mx<i) b[i]=a[i],dfs(dfs,i+1,mx,i);//(,]
            }
        	if(j==i) b[i]=i,dfs(dfs,i+1,mx,no);
            else if(j<i){
//            	if(b[1]==3&&b[2]==3) debug(i,max(j,mx),no,j,chk(1,3));
            	if(no>=j||chk(j,i)) continue;
            	b[i]=j,dfs(dfs,i+1,max(mx,j),no);
			}
			else{
				b[i]=j,dfs(dfs,i+1,j,no);
			}
        }
        // if(k<i&&flg[i]) b[i]=a[i],dfs(dfs,i+1,i,k);
        // // if(k>=i){
        // //     b[i]=k,dfs(dfs,i+1,lst,k);
        // //     if(i!=k) b[i]=i,dfs(dfs,i+1,lst,k);
        // // }
        // // else
        // {
        //     for(int j=lst+1;j<i;j++){
        //         if(k<j) b[i]=j,dfs(dfs,i+1,lst,k);
        //     }
        //     b[i]=i,dfs(dfs,i+1,lst,k);
        //     for(int j=i+1;j<=n;j++) b[i]=j,dfs(dfs,i+1,lst,j);
        // }
    };
    dfs(dfs,1,0,0);
    cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t; cin>>c>>t;
    while(t--){
        cnt();
    }
    return 0;
}
/*
11 1
3 1
2 1 0
*/
