#include <bits/stdc++.h>
using namespace std;

#define For(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<=(y);i++)
#define foR(i,x,y,...) for(int i=(x),##__VA_ARGS__;i>=(y);i--)
#define Rep(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<(y);i++)
#define endl '\n'
typedef long long ll;
#define fi first
#define se second
#define me(s,x) memset(s,x,sizeof s)
#define pb emplace_back
#define PII pair<int,int>

template<typename T=int>T read(){T x;cin>>x;return x;}
const int mod=1e9+7;
struct mint{
    int x;mint(int x=0):x(x<0?x+mod:x>=mod?x-mod:x){}
    mint(ll y){y%=mod;x=y<0?y+mod:y;}
    mint operator += (const mint &y){x=x+y.x>=mod?x+y.x-mod:x+y.x;return *this;}
    mint operator -= (const mint &y){x=x<y.x?x-y.x+mod:x-y.x;return *this;}
    mint operator *= (const mint &y){x=1ll*x*y.x%mod;return *this;}
    friend mint operator + (mint x,const mint& y){return x+=y;}
    friend mint operator - (mint x,const mint& y){return x-=y;}
    friend mint operator * (mint x,const mint& y){return x*=y;}
};mint Pow(mint x,ll y=mod-2){mint z(1);for(;y;y>>=1,x*=x) if(y&1) z*=x;return z;}
mint fpow(mint x,ll y){mint z(1);for(;y;y>>=1,x*=x) if(y&1) z*=x;return z;}
const int N=5005;
vector<int> a,k,xsy;
int n,p;
map<vector<int>,bool >mp;
mint ans=0;
void dfs(){
    if(mp[k]) return;
	mp[k]=1;
    ll res=0;
    For(i,1,n){
        res+=k[i];
//        cout<<k[i]<<" ";
    }
//    cout<<endl;
    ans+=fpow(p,res);
    For(i,1,n) xsy[i]=k[i];
    For(x,1,n){
//	        	if(k[1]==1&&k[2]==1&&k[3]==0){
////	        		cout<<l<<" "<<r<<"   "<<x<<endl;
//					cout<<x<<endl;
//				}
        For(l,1,n){
			For(r,l,n){
//				cout<<x<<endl;
	        	if(l>x||r<x) continue;
	//			x==2&&l==2&&r==2&&
	            For(i,l,r){
	                k[i]=x;
	            }
	            dfs();
    			For(i,1,n) k[i]=xsy[i];
	        }
		}
//	        cout<<x<<endl;
//		if(k[1]==1&&k[2]==1&&k[3]==0){
////	        		cout<<l<<" "<<r<<"   "<<x<<endl;
//					cout<<x<<endl;
//				}
    }
}
void MAIN(){
    cin>>n>>p;ans=0;
    a.resize(n+1),k.resize(n+1),xsy.resize(n+1);
    For(i,1,n) cin>>a[i],k[i]=a[i];
    mp.clear();
    dfs();
    cout<<ans.x<<endl;
}signed main(){
   freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
    int c=read(),t=read();while(t--){
        MAIN();
    }
    return 0;
}
/*0 1
3 1
2 1 0*/