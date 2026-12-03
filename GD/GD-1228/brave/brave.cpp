#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,LEN=21;
int C,T,n,q,a[N],x[N],pre[N],b,y,tim,mx[N][LEN],mn[N][LEN],lg[N],l[N],r[N],nowl,nowr,now,maxn[N];
void init(){
	for(int j=1;j<LEN;j++) for(int i=1;i<=n;i++) mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]),mn[i][j]=min(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
	return;
}
int query(int x,int y,int op){
	int len=lg[y-x+1];
	if(!op) return max(mx[x][len],mx[y-(1<<len)+1][len]);
	return min(mn[x][len],mn[y-(1<<len)+1][len]);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		if(C<=14||C>=18){
			while(q--){
				now=1,nowl=nowr=-1; 
				cin>>b>>y>>tim;
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				for(int i=1;i<=n;i++){
					int lo=1,hi=i,l=0,r=n+1;
					while(lo<=hi){
						int mid=(lo+hi)>>1;
						if(b+pre[i-1]-pre[mid-1]>=a[i]) l=mid,lo=mid+1;
						else hi=mid-1;
					}
					lo=i,hi=n;
					while(lo<=hi){
						int mid=(lo+hi)>>1;
						if(b+pre[mid]-pre[i]>=a[i]) r=mid,hi=mid-1;
						else lo=mid+1;
					}
					mx[i][0]=r,mn[i][0]=l;
				}
				init();
				int pos=upper_bound(x+1,x+1+n,y)-x;
				if(tim>=x[pos]-y){
					if(b>=a[pos]) nowl=nowr=pos,b+=a[pos];
					tim-=(x[pos]-y);
					if(nowl==-1){
						if(y<x[1]){
							cout<<b<<" ";
							continue;
						}
						if(tim>=x[pos]-x[pos-1]){
							if(b>=a[pos-1]) nowl=nowr=pos-1,b+=a[pos-1];
							else{
								cout<<b<<" ";
								continue;
							}
						}
						else{
							cout<<b<<" ";
							continue;
						}
						tim-=(x[pos]-x[pos-1]),now=0;
					}
				}
				else{
					cout<<b<<" ";
					continue;
				}
				int sum=0,fg=0;
				while(true){
					if(sum>=2) break;
					if(now){
						int lo=nowr+1,hi=n,tmp=nowr;
						while(lo<=hi){
							int mid=(lo+hi)>>1;
							if(query(nowr+1,mid,now)>=nowl&&tim>=x[mid]-x[nowr]) tmp=mid,lo=mid+1;
							else hi=mid-1; 
						}
						if(nowr==tmp) sum++;
						else sum=0;
						b+=(pre[tmp]-pre[nowr]),tim-=(x[tmp+1]-x[nowr]),nowr=tmp,now=0;
						tim-=(x[tmp+1]-x[nowl]);
						if(nowr==n){
							cout<<b<<" ";
							fg=1;
							break;
						}
					}
					else{
						int lo=1,hi=nowl-1,tmp=nowl;
						while(lo<=hi){
							int mid=(lo+hi)>>1;
							if(query(mid,nowl-1,now)<=nowr&&tim>=x[nowl]-x[mid]) tmp=mid,hi=mid-1;
							else lo=mid+1;
						}
						if(nowl==tmp) sum++;
						else sum=0;
						b+=(pre[nowl-1]-pre[tmp-1]),tim-=(x[nowl]-x[tmp-1]),nowl=tmp,now=1;
						tim-=(x[nowr]-x[tmp-1]);
						if(nowl==1){
							cout<<b<<" ";
							fg=1;
							break;
						}
					}
				}
				if(!fg) cout<<b<<" ";
			}
			cout<<'\n';
		}
		else{
			for(int i=1;i<=n;i++) a[i]-=pre[i-1],maxn[i]=max(maxn[i-1],a[i]);
			while(q--){
				cin>>b>>y>>tim;
				int lo=1,hi=n,pos=0;
				while(lo<=hi){
					int mid=(lo+hi)>>1;
					if(tim>=x[mid]-y&&maxn[mid]<=b) pos=mid,lo=mid+1;
					else hi=mid-1;
				}
				cout<<b+pre[pos]<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}
