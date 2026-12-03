#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,lsh[N];
int d[N],st[N][25],sum[N],lg[N];
struct node{
	int x,val;
}a[N];
inline bool cmp(node x,node y){return x.x<y.x;}
inline int getmx(int l,int r){
	int tmp=lg[r-l+1];
	return max(st[l][tmp],st[r-(1<<tmp)+1][tmp]);
}
inline bool check(int x,int val){
	if(getmx(1,x)<=val) return true;
	else return false;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		if(c<=9){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].val;
			for(int i=1;i<=n;i++) cin>>a[i].x,lsh[i]=a[i].x;
			sort(a+1,a+n+1,cmp);
			sort(lsh+1,lsh+n+1);
			while(q--){
				int gg,y,ti;cin>>gg>>y>>ti;
				int head=-1,tail=-1;
				if(y>a[n].x){
					cout<<gg<<' ';
					continue;	
				}
//				cerr<<y<<' '<<ti<<'\n';
				int k=lower_bound(lsh+1,lsh+n+1,y)-lsh;
				if(ti>=a[k].x-y){
					ti=ti-(a[k].x-y);
					head=k-1,tail=k;
				}else{
					cout<<gg<<' ';
					continue;
				}
				int fl=1,flz=0,fly=0;
//				cerr<<tail<<' '<<ti<<'\n';
				while(head>=1||tail<=n){
//					cerr<<head<<' '<<tail<<' '<<fl<<' '<<ti<<' '<<gg<<'\n';
					if(fl){
						if(gg>=a[tail].val){
							gg+=a[tail].val;
							if(tail==n) break;
							ti=ti-(a[tail+1].x-a[tail].x);
							fly=0;
							tail++;
							if(ti<0) break;
						}else{
							fly++,fl^=1;
							if(flz==2||fly==2) break;
							ti=ti-(a[tail].x-a[head].x);
							if(ti<0) break;
						}
					}else{
						if(head==0) break;
						if(gg>=a[head].val){
							gg+=a[head].val;
							if(head==1) break;
							ti=ti-(a[head].x-a[head-1].x);
							flz=0;
							head--;
							if(ti<0) break;
						}else{
							flz++,fl^=1;
							if(flz==2||fly==2) break;
							ti=ti-(a[tail].x-a[head].x);
//							cerr<<a[tail].x<<' '<<a[head].x<<'\n';
							if(ti<0) break;
						} 
					}
				}
				cout<<gg<<' ';
			}
			cout<<'\n';
		}else if(c>=15&&c<=17){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].val;
			for(int i=1;i<=n;i++) cin>>a[i].x,lsh[i]=a[i].x;
			sort(a+1,a+n+1,cmp);
			sort(lsh+1,lsh+n+1);
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].val;
			for(int i=1;i<=n;i++) d[i]=a[i].val-sum[i-1],st[i][0]=d[i];
			lg[0]=-1;for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
			for(int j=1;j<=lg[n];j++)
				for(int i=1;i+(1<<j)-1<=n;i++)
					st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
			while(q--){
				int gg,y,ti;cin>>gg>>y>>ti;
				int k=upper_bound(lsh+1,lsh+n+1,y+ti)-lsh-1;
				if(k<1){
					cout<<gg<<' ';
					continue;
				}
				int l=1,r=k,ans=-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(check(mid,gg)) l=mid+1,ans=mid;
					else r=mid-1;
				}
				if(ans==-1) cout<<gg<<' ';
				else cout<<gg+sum[ans]<<' ';
			}
			cout<<'\n';
		}else{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].val;
			for(int i=1;i<=n;i++) cin>>a[i].x,lsh[i]=a[i].x;
			sort(a+1,a+n+1,cmp);
			sort(lsh+1,lsh+n+1);
			while(q--){
				int gg,y,ti;cin>>gg>>y>>ti;
				int head=-1,tail=-1;
				if(y>a[n].x){
					cout<<gg<<' ';
					continue;	
				}
//				cerr<<y<<' '<<ti<<'\n';
				int k=lower_bound(lsh+1,lsh+n+1,y)-lsh;
				if(ti>=a[k].x-y){
					ti=ti-(a[k].x-y);
					head=k-1,tail=k;
				}else{
					cout<<gg<<' ';
					continue;
				}
				int fl=1,flz=0,fly=0;
//				cerr<<tail<<' '<<ti<<'\n';
				while(head>=1||tail<=n){
//					cerr<<head<<' '<<tail<<' '<<fl<<' '<<ti<<' '<<gg<<'\n';
					if(fl){
						if(gg>=a[tail].val){
							gg+=a[tail].val;
							if(tail==n) break;
							ti=ti-(a[tail+1].x-a[tail].x);
							fly=0;
							tail++;
							if(ti<0) break;
						}else{
							fly++,fl^=1;
							if(flz==2||fly==2) break;
							ti=ti-(a[tail].x-a[head].x);
							if(ti<0) break;
						}
					}else{
						if(head==0) break;
						if(gg>=a[head].val){
							gg+=a[head].val;
							if(head==1) break;
							ti=ti-(a[head].x-a[head-1].x);
							flz=0;
							head--;
							if(ti<0) break;
						}else{
							flz++,fl^=1;
							if(flz==2||fly==2) break;
							ti=ti-(a[tail].x-a[head].x);
//							cerr<<a[tail].x<<' '<<a[head].x<<'\n';
							if(ti<0) break;
						} 
					}
				}
				cout<<gg<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
