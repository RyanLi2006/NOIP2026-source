#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,pre[N],a[N],x[N],llg[N],suf[N];
int st1[20][N],st2[20][N];
inline int query(int l,int r){
	int len=llg[r-l+1];
	return max(st1[len][l],st1[len][r-(1<<len)+1]);
}
inline int query1(int l,int r){
	int len=llg[r-l+1];
	return max(st2[len][l],st2[len][r-(1<<len)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;llg[1]=0;
	for(int i=2;i<=N-5;i++) llg[i]=llg[i/2]+1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
//		if(T==100000-11){
//			cerr<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++) cerr<<a[i]<<' ';cerr<<'\n';
//			for(int i=1;i<=n;i++) cerr<<x[i]<<' ';cerr<<'\n';
//		}
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++){
			st1[0][i]=a[i]-pre[i-1];
			st2[0][i]=a[i]+pre[i];
		}
		for(int j=1;j<=19;j++){
			for(int i=1;i<=n;i++) {
				st1[j][i]=st1[j-1][i];
				if(i+(1<<j-1)<=n) st1[j][i]=max(st1[j][i],st1[j-1][i+(1<<j-1)]);
				
				
				st2[j][i]=st2[j-1][i];
				if(i+(1<<j-1)<=n) st2[j][i]=max(st2[j][i],st2[j-1][i+(1<<j-1)]);
			}
		}
		while(q--){
			int b,y,rm;cin>>b>>y>>rm;int plc=lower_bound(x+1,x+1+n,y)-x;
//			if(T==100000-11){
//				cerr<<b<<' '<<y<<' '<<rm<<'\n';
//			}
			int lt=plc-1,rt=plc,wz=y,fx=1,no=0;
			while(1){
				int llt=lt,rrt=rt;
				if(fx==1){
					if(rt==n+1) break;
					int l=rt,r=n;
					while(l<=r){
						int mid=l+r>>1;int g=query(rt,mid);
						if(g+pre[lt]-b<=0) l=mid+1;
						else r=mid-1; 
					}
					l--;
					if(l==0) break;
					if(x[l]-y<=rm){
						rm-=(x[l+1]-y);y=x[l+1];
						rt=l+1;
					}else{
						rt=upper_bound(x+rt,x+1+n,y+rm)-x;
						break;
					}
					if(rt==n+1) break;
				}else{
					if(lt==0) break;
					int l=1,r=lt;
					while(l<=r){
						int mid=l+r>>1;int g=query1(mid,lt);
						if(g-pre[rt-1]-b<=0) r=mid-1;
						else l=mid+1; 
					}
					if(y-x[l]<=rm){
						rm-=(y-x[l-1]);lt=l-1;
						y=x[l-1];
					}else{
						if(y-rm<=x[lt])
						lt=lower_bound(x+1,x+1+lt,y-rm)-x-1;
						break;
					}
					if(lt==0) break;
				}
				if(lt==llt&&rt==rrt) no++;
				if(rm<=0||no>=2) break;
				fx^=1;
			}
			cout<<b+(pre[rt-1]-pre[lt])<<(q?' ':'\n');
		}
	}
	return 0;
}
/*
0 1
6 1
30 5 14 25 6 7
-599666661 -599666658 -599666655 -599666652 -599666649 -599666646
13 -599666662 1
*/
