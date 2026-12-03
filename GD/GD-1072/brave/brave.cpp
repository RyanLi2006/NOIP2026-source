#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
const int N=6e5+10;
int n,Q,a[N],X[N],ans2[N],pre[N];
bool vis[N];
struct node{
	int b,y,r,id;
	bool operator<(const node&o)const{
		return b<o.b;
	}
}que[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios;
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>X[i];
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=Q;i++){
				cin>>que[i].b>>que[i].y>>que[i].r;
				que[i].id=i;
			}
			sort(que+1,que+1+Q);
			int R=1;
			for(int i=1;i<=Q;i++){
				while(R<=n&&que[i].b+pre[R-1]>=a[R])R++;
				int l=1,r=n,res=0;
				while(l<=r){
					int mid=l+r>>1;
					if(a[mid]-que[i].y>que[i].r){
						r=mid-1;
					}else{
						res=mid;
						l=mid+1;
					}
				}
				ans2[que[i].id]=pre[min(R-1,res)]+que[i].b;
			}
			for(int i=1;i<=Q;i++){
				cout<<ans2[i]<<' ';
			}
			cout<<'\n';
			continue;
		}
		if(c<=9){
			while(Q--){
				int b,Y,R;
				cin>>b>>Y>>R;
				int l=lower_bound(X+1,X+1+n,Y)-X;
				int r=l-1;
				int op=0;
				while(1){
					int cntl=l,cntr=r;
					if(r>=n)break;
					while(r<n&&a[r+1]<=b){
						int dlt=X[r+1]-Y;
						if(dlt>R){
							R-=dlt;
							break;
						}
						R-=dlt;
						Y=X[r+1];
						r++;
						b+=a[r];
					}
					if(r>=n)break;
					if(R<0)break;
					int dlt=X[r+1]-Y;
					if(dlt>R)break;
					R-=dlt;
					Y=X[r+1];
					dlt=Y-X[l];
					if(dlt>R)break;
					R-=dlt;
					Y=X[l];
					if(l<=1)break;
					while(l>1&&a[l-1]<=b){
						int dlt=Y-X[l-1];
						if(dlt>R){
							R-=dlt;
							break;
						}
						R-=dlt;
						Y=X[l-1];
						l--;
						b+=a[l];
					}
					if(l<=1)break;
					if(R<0)break;
					if(cntl==l&&cntr==r)break;
					dlt=Y-X[l-1];
					if(dlt>R)break;
					R-=dlt;
					Y=X[l-1];
					dlt=X[r]-Y;
					if(dlt>R)break;
					Y=X[r];
					R-=dlt;
					if(R<0)break;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
