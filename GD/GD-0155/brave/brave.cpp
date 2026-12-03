#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;
int C,T,n,Q;
int a[N],x[N],pre[N],st[N][23],no_cnt,lg[N];
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-inf-5,x[n+1]=inf+5;
	for(int o=1,B,y,R,fx=1;o<=Q;o++){
		no_cnt=0;
		cin>>B>>y>>R;
		int pos=lower_bound(x,x+n+2,y)-x;
		if(pos==n+1||(x[pos]-y)>R){
			cout<<B<<" ";
			continue;
		}
		R-=(x[pos]-y);
		int l=0,r=0;
		if(B>=a[pos]){
			B+=a[pos];
			fx=1;
			l=pos,r=pos;
		}else{
			int dis=(x[pos]-x[pos-1]);
			if(dis>R){
				cout<<B<<" ";
				continue;
			}else{
				R-=(x[pos]-x[pos-1]);
			}
			if(B>=a[pos-1]){
				B+=a[pos-1];
				fx=0;
			}else{
				cout<<B<<" ";
				continue;
			}
			pos--;
			l=pos,r=pos;
		}
		for(;;){
			if(pos==0||pos==n+1||R<=0) break;
			if(fx==1){
				int dis=(x[r+1]-x[pos]);
				if(dis>R){
					break;
				}else{
					R-=(x[r+1]-x[pos]);
				}
				pos=r+1;
				if(B>=a[pos]){
					B+=a[pos];
					no_cnt=0;
					fx=1;
					r++;
				}else{
					if(++no_cnt>=3) break;
					fx=0;
				}
			}else{
				int dis=(x[pos]-x[l-1]);
				if(dis>R){
					break;
				}else{
					R-=(x[pos]-x[l-1]);
				}
				pos=l-1;
				if(B>=a[pos]){
					B+=a[pos];
					no_cnt=0;
					l--;
					fx=0;
				}else{
					if(++no_cnt>=3) break;
					fx=1;
				}
			}
		}
		cout<<B<<" ";
	}
	cout<<'\n';
}
void init(){
	for(int i=1;i<=n;i++){
		a[i]=x[i]=0;
	}
	no_cnt=0;
}
int get(int l,int r){
	return pre[r]-pre[l-1];
}
void solvec(){
	memset(pre,0,sizeof(pre));
	memset(st,0,sizeof(st));
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		st[i][0]=a[i]-get(1,i-1);
	}
	st[n+1][0]=inf;
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)<=n+1;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-inf-5,x[n+1]=inf+5;
	for(int o=1,B,y,R;o<=Q;o++){
		cin>>B>>y>>R;
		int pos1=upper_bound(x,x+n+2,R+y)-x-1;
		if(B<a[1]||pos1==0){
			cout<<B<<" ";
			continue;
		}
		int pos2=1;
		for(int j=20,nxt=0;j>=0&&pos2<=n;j--){
			nxt=pos2+(1<<j);
			if(nxt>(n+1)) continue;
			if(st[pos2][j]<=B){
				pos2=nxt;
			}
		}
		pos2=max(1LL,pos2-1);
		cout<<B+get(1,min(pos2,pos1))<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	lg[1]=0;
	for(int i=1;i<N-1;i++){
		lg[i]=lg[i/2]+1;
	}
	while(T--){
		init();
		if(C>=15&&C<=17) solvec();
		else solve();
	}
	return 0;
}
