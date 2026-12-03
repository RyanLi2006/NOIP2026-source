#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
const int INF=1e18;
int n,q,a[N],sum[N],x[N],lg[N],st[25][N],lv[N],rv[N];
int ask(int l,int r){
	if(l>r) return -INF;
	int k=lg[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
void solve(){
	cin>>n>>q;
	st[0][0]=a[0]=st[0][n+1]=a[n+1]=INF;
	x[0]=-INF,x[n+1]=INF;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		st[0][i]=a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=20;j++)
		for(int i=0;i+(1<<j)-1<=n+1;i++)
			st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	for(int i=1;i<=n;i++){
		int l=0,r=i;
		while(l<=r){
			int mid=l+r>>1;
			if(ask(mid,i)>=2*a[i]) l=mid+1,lv[i]=mid;
			else r=mid-1;
		}
		l=i,r=n+1;
		while(l<=r){
			int mid=l+r>>1;
			if(ask(i,mid)>=2*a[i]) r=mid-1,rv[i]=mid;
			else l=mid+1;
		}
	}
	for(int i=1;i<=q;i++){
		int b,y,t,op=1,L,R,lst=0;cin>>b>>y>>t;
		int l=0,r=n+1;
		while(l<=r){
			int mid=l+r>>1;
			if(x[mid]<y) L=mid,l=mid+1;
			else r=mid-1; 
		}
		l=0,r=n+1;
		while(l<=r){
			int mid=l+r>>1;
			if(x[mid]>y) R=mid,r=mid-1;
			else l=mid+1;
		}
		while(1){
			if(lst>=2||t<=0) break;
			if(op==1){
				int nxt=R;
				while(1){
					if(sum[nxt-1]-sum[R-1]+b<a[nxt]) break;
					nxt=rv[nxt];
				} 
				if(nxt==R) lst++,op=-1,t-=x[nxt]-y,y=x[nxt];
				else if(nxt==n+1){
					if(t>=x[n]-y){
						t=0,b+=sum[n]-sum[R-1];
						break;
					}
					else{
						int l=R,r=nxt-1,res=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(t>=x[mid]-y) l=mid+1,res=mid;
							else r=mid-1;
						} 
						if(res!=-1) b+=sum[res]-sum[R-1],t=0;
						break;
					}
				}
				else{
					if(t>=x[nxt]-y) t-=x[nxt]-y,y=x[nxt],b+=sum[nxt-1]-sum[R-1],R=nxt,op=-1;
					else{
						int l=R,r=nxt-1,res=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(t>=x[mid]-y) l=mid+1,res=mid;
							else r=mid-1;
						} 
						if(res!=-1) b+=sum[res]-sum[R-1],t=0;
						break;
					}
				} 
			}
			else{
				int nxt=L;
				while(1){
					if(sum[L]-sum[nxt]+b<a[nxt]) break;
					nxt=lv[nxt];
				} 
				if(nxt==L) lst++,op=1,t-=y-x[nxt],y=x[nxt];
				else if(nxt==0){
					if(t>=y-x[1]){
						t=0,b+=sum[L];
						break;
					}
					else{
						int l=nxt+1,r=L,res=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(t>=y-x[mid]) r=mid-1,res=mid;
							else l=mid+1;
						} 
						if(res!=-1) b+=sum[L]-sum[res-1],t=0;
						break;
					}
				}
				else{
					if(t>=y-x[nxt]) t-=y-x[nxt],y=x[nxt],b+=sum[L]-sum[nxt],L=nxt,op=1;
					else{
						int l=nxt+1,r=L,res=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(t>=y-x[mid]) r=mid-1,res=mid;
							else l=mid+1;
						} 
						if(res!=-1) b+=sum[L]-sum[res-1],t=0;
						break;
					}
				} 
			}
		}
		cout<<b;
		if(i==q) cout<<endl;
		else cout<<" ";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
