#include <bits/stdc++.h>
#define int long long
#define INF (0x7FFFFFFF)
#define LL_INF 4e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e5+50,M=25;
int a[N],x[N],calc2[N],st[N][M][2],n;
ll pre[N];
void init_ST(){
	for (int cur=0;cur<2;cur++){
		for (int j=1;j<20;j++){
			for (int i=1;i+(1<<j)-1<=n;i++){
				st[i][j][cur]=max(st[i][j-1][cur],st[i+(1<<(j-1))][j-1][cur]); 
			}
		}
	}
}
inline int querymax(int l,int r,int cur){
	int len=calc2[r-l+1];
	return max(st[l][len][cur],st[r-(1<<len)+1][len][cur]);
}
bool check(int l,int r,int V,int cur){
	return V<querymax(l,r,cur);
}
int bans0(int L,int r,int V){
	int ans=-1,R=r;
	while (L<=R){
		int mid=(L+R)>>1;
		if (check(mid,r,V,0)){
			ans=mid,L=mid+1; 
		}
		else {
			R=mid-1;
		}
	}
	return ans;
}
int bans1(int l,int R,int V){
	int ans=-1,L=l; 
	while (L<=R){
		int mid=(L+R)>>1;
		if (check(l,mid,V,1)){
			ans=mid,R=mid-1;
		}
		else {
			L=mid+1;
		}
	}
	return ans; 
}
void solve(){
	int q;
	cin>>n>>q;
	pre[0]=0;
	for (int i=1;i<=n;i++){
		cin>>a[i],pre[i]=pre[i-1]+a[i];
	}
	pre[n+1]=pre[n]; 
	for (int i=1;i<=n;i++){
		st[i][0][0]=a[i]-pre[i],st[i][0][1]=a[i]-pre[i-1]; 
	}
	init_ST();
	for (int i=1;i<=n;i++){
		cin>>x[i]; 
	}
	while (q--){
		int b,y,r;
		cin>>b>>y>>r;
		int id=lower_bound(x+1,x+1+n,y)-x;
		int dir=1,atk=b,L=id,R=id-1;//1-> 2<-
		while (1){
			if (dir==1){
				if (R==n){
					break;
				}
				int idx1=R+1,idx2=upper_bound(x+1,x+1+n,y+r)-x-1;
				if (idx1>idx2){
					break;
				}
				int res=bans1(idx1,idx2,atk-pre[R]);
				if (res==-1){
					atk+=pre[idx2]-pre[R],y+=r,r=0,R=idx2,dir=0; 
				}
				else {
					res--; 
					atk+=pre[res]-pre[R],r-=x[res+1]-y,y=x[res+1],R=res,dir=0;
				}  	
			}
			else {
				if (L==1){
					break;
				}
				int idx1=L-1,idx2=lower_bound(x+1,x+1+n,y-r)-x;
				if (idx2>idx1){
					break;
				}
				int res=bans0(idx2,idx1,atk+pre[L-1]);
				if (res==-1){
					atk+=pre[idx1]-pre[idx2-1],y-=r,r=0,dir=1;
				}
				else {
					atk+=pre[L-1]-pre[res],r-=y-x[res-1],y=x[res-1],L=res,dir=1;
				}
			}
		}
		cout<<atk<<" ";
	}
	cout<<endl;
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--){
		solve(); 
	} 
	return 0;
}

