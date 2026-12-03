#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N];
int c,t;
int ans[N],sum[N],vis[N];
struct st_table{
	//	for(int i=1;i<=n;i++) mx[i][0]=a[i];
//	for(int i=1;i<=19;i++){
//		for(int j=1;j<=n;j++){
//			//mx[j][i]=max(mx[j][i-1],mx[j+(1ll<<i)-1][i-1]);
//			if(mx[j][i-1])
//		}
//	}
	//cout<<get_mx(1,n);
	//for(int i=1;i<=n;i++) cout<<mx[i][1]<<'\n';
	//mx[N][21],mxid[N][21];
//int lg2[N];
//int get_mx(int l,int r){
//	int k=lg2[r-l+1];
//	return max(mx[l][k],mx[r-(1ll<<k)+1][k]);
//}
};
//int to_r(int st,int b,int r,int y){
//	int res=0;
//	while(x[st+res-1]-y<=r){
//		int nx=upper_bound(x+st,x+n+1,b)-x-1;
//		
//	}
//}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],vis[i]=0;
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++){
		int b,y,r,p=1,fl=0;
		cin>>b>>y>>r;
		int st=upper_bound(x+1,x+n+1,y)-x;
		r-=(x[st]-y);
//		while(r>0){
//			if(p==1){
//				int len=to_r(st,b+L,r,y);
//				if(len==-1){
//					if(fl==-1){
//						fl=-2;
//						break;
//					}else{
//						fl=-1,p=0;
//						continue;
//					}
//				}else if(st+len-1==n){
//					break;
//				}
//				R=(sum[st+len-1]-sum[st-1]);
//				r-=2*(x[st+len-1]-y);
//				p=0;
//			}else{
//				int len=to_l(st,b+R,r,y);
//				if(len==-1){
//					if(fl==-1){
//						fl=-2;
//						break;
//					}else{
//						fl=-1,p=1;
//						continue;
//					}
//				}else if(st-len+1==1){
//					break;
//				}
//				L=(sum[st-1]-sum[st-len]);
//				r-=2*(y-x[st-len+1]);
//				p=1;
//			}
//		}
		//out<<st<<'\n';
		while(r>=0){
			int j=0;
			if(p==1){
			    for(j=st;j<=n;j++){
					//cout<<j<<'\n';
					if(vis[j]==i){
						if(r<(x[j+1]-x[j])){
							r=-1;
							break;
						}
						else r-=(x[j+1]-x[j]);
						continue;
					}else{
						if(b>=a[j]){
							//cout<<b<<' '<<a[j]<<'\n';
							fl=0;
							b+=a[j];
							vis[j]=i;
							if(r<(x[j+1]-x[j])){
								r=-1;
								break;
							}
							else r-=(x[j+1]-x[j]);
						}else{
							if(fl==-1){
								fl=-2;
								break;
							}
							p=0,st=j-1,fl=-1,r-=(x[j]-x[j-1]);
							break;
						}
					}
				}
			}
			else{
				for(j=st;j>=1;j--){
					//cout<<j<<'\n';
					if(vis[j]==i){
						if(r<(x[j]-x[j-1])){
							r=-1;
							break;
						}
						else r-=(x[j]-x[j-1]);
						continue;
					}else{
						if(b>=a[j]){
							fl=0;
							b+=a[j];
							vis[j]=i;
							if(r<(x[j]-x[j-1])){
								r=-1;
								break;
							}
							else r-=(x[j]-x[j-1]);
						}else{
							if(fl==-1){
								fl=-2;
								break;
							}
							p=1,st=j+1,fl=-1,r-=(x[j+1]-x[j]);
							break;
						}
					}
				}
			}
			//cout<<'\n';
			if(fl==-2 || j==0 || j==n+1) break; 
		}
		
		ans[i]=b;
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	//lg2[1]=0;
	//for(int i=2;i<=(int)(5e5);i++) lg2[i]=lg2[(i>>1ll)]+1;
	while(t--){
		solve();
	}
}
/*
0 1
6 1
30 8 1 2 30 1
-6 -4 -2 0 2 4
1 -1 1000

0 1
6 6
30 8 1 2 30 1
-6 -4 -2 0 2 4
2 -1 1
2 -1 1
2 -1 2
1 -1 1000
2 -1 1000
3 -1 1000

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1

27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/