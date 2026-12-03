#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define fst first
#define sed second
#define pref static inline
using namespace std;
using ll=long long;using pii=pair<int,int>;using vi=vector<int>;using vpi=vector<pii>;
namespace my{
	const int N=5005,P=1e9+7;
	int n,p,ans,b[N],l[N],r[N],a[N],pw[N*N];
	pref void madd(int&x,int y){
		x=(x+y>=P)?(x+y-P):(x+y);
	}
	pref bool inc(pii x,pii y){
		if(x.fst<=y.fst&&y.fst<=x.sed&&y.sed>=x.sed)return false;
		swap(x,y);
		if(x.fst<=y.fst&&y.fst<=x.sed&&y.sed>=x.sed)return false;
		return true;
	}
	void dfs(int x){
		if(x>n){
			int sum=0;
			up(i,1,n)sum+=b[i],l[i]=r[i]=0;
			up(i,1,n)if(a[i]!=b[i])r[b[i]]=i;
			dn(i,n,1)if(a[i]!=b[i])l[b[i]]=i;
			up(i,1,n)if(l[i]&&r[i])l[i]=min(l[i],i),r[i]=max(r[i],i);
			vpi range;up(i,1,n)if(l[i]&&r[i])range.push_back({l[i],r[i]});
			int len=(int)(range.size());
			bool flag=true;
			up(i,0,len-1){
				int t=0;
				up(j,range[i].fst,range[i].sed)t+=(b[j]==0);
				if(t)flag=false;
			}
			if(flag)up(i,0,len-1){
				up(j,0,len-1)if(i!=j){
					if(!inc(range[i],range[j])){
						flag=false;break;
					}
				}
				if(!flag)break;
			}
			if(flag){
				madd(ans,pw[sum]);
//				cout<<"array:\n";
//				up(i,1,n)cout<<b[i]<<" \n"[i==n];
//				up(i,1,n)cout<<l[i]<<" "<<r[i]<<'\n';
			}
			return ;
		}
		up(i,(a[x]>0),n)b[x]=i,dfs(x+1),b[x]=0;
	}
	void SOLVE(){
		cin>>n>>p;
		pw[0]=1;up(i,1,n*n)pw[i]=1ll*pw[i-1]*p%P;
		up(i,1,n)cin>>a[i];
		ans=0,dfs(1);cout<<ans<<'\n';
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;cin>>_>>_;
	up(i,1,_)my::SOLVE();return 0;
}
