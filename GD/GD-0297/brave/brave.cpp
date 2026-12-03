#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MaxN=5e5+5;
int C,T;
int n,q;
int a[MaxN],x[MaxN],st[MaxN][25],lg[MaxN],sum[MaxN],ans[MaxN];
struct Q{
	int b,y,time,id,fir,sec;
}que[MaxN];
map<int,int> m;
int comp(int l,int r){
	return a[l]>=a[r]?l:r;
}
bool cmp(Q l,Q r){
	return l.y<r.y;
}
int query(int l,int r,int o){
	int k=lg[r-l+1];
	if(o==1) return comp(st[l][k],st[(r-(1<<k)+1)][k]);
	else return comp(st[(r-(1<<k)+1)][k],st[l][k]);
}//Ïò×óÊ±Ó¦swap(l,r)
void solve(){
	cin>>n>>q;
	lg[1]=0;
	m.clear();
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) cin>>a[i],st[i][0]=i,sum[i]=sum[i-1]+a[i];
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
	//		cout<<"ok ";
			if(i+(1ll<<j)-1<=n) st[i][j]=comp(st[i][j-1],st[i+(1<<j)-1][j-1]);
		}
	//	cout<<j<<'\n';
	}
	
	for(int i=1;i<=n;i++) cin>>x[i],m[x[i]]=i;
	x[n+1]=1e18+5,m[x[n+1]]=n+1,x[0]=-1e18-5,m[x[0]]=0;
	for(int i=1;i<=q;i++) cin>>que[i].b>>que[i].y>>que[i].time,que[i].id=i;
	sort(que+1,que+q+1,cmp);
	int qcnt=q;
	while(qcnt&&que[qcnt].y>x[n]) que[qcnt].fir=n+1,qcnt--;
	for(int i=n;i>=1;i--){
		while(qcnt&&que[qcnt].y<x[i]&&que[qcnt].y>x[i-1]) que[qcnt].fir=i,qcnt--;
	}
	qcnt=1;
	while(qcnt<=q&&que[qcnt].y<x[1]) que[qcnt].sec=0,qcnt++;
	for(int i=1;i<=n;i++){
		while(qcnt<=q&&que[qcnt].y>x[i]&&que[qcnt].y<x[i+1]) que[qcnt].sec=i,qcnt++;
	}
//	cout<<a[query(3,4,1)]<<' '<<comp(3,4)<<'\n';
	for(int i=1;i<=q;i++){
		int b=que[i].b,y=que[i].y,time=que[i].time,id=que[i].id,fir=que[i].fir,sec=que[i].sec;
		int flag=0,o=1,las=0;
		while(time>=0){
			int l,r;
			flag=0;
			if(o==1) l=fir,r=m[*upper_bound(x+fir,x+n+2,y+time)]-1;
			else r=sec,l=m[*lower_bound(x+1,x+sec+1,y-time)];
	//		cout<<id<<' '<<o<<' '<<l<<' '<<r<<'\n';
			if(l>r) break;
			if(o==1){
				while(l<=r){
					int mid=l+r>>1,k=query(l,mid,o);
					if(a[k]>b) r=mid-1;
					else b+=sum[mid]-sum[l-1],l=mid+1,time-=x[l]-y,y=x[l],flag=1,fir=y;
				}
				if(!flag&&las) break;
			} 
			else{
				while(l<=r){
					int mid=l+r>>1,k=query(mid,r,o);
					if(a[k]>b) l=mid+1;
					else b+=sum[r]-sum[mid-1],r=mid-1,time-=y-x[r],y=x[r],flag=1,sec=y;
				}
				if(!flag&&las) break;
			}
			las=1;
			o=-o;
		}
		ans[id]=b;
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve(); 
	return 0;
}
