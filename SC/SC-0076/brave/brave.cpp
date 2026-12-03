#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define db double
const int N=5e5+5;const int inf=1e18;
int sum[N],nv[N],st[20][N][2],lg[N],x[N];int n,q,T,c;
int ask(int l,int r,int p){
	int pp=lg[r-l+1];
	return max(st[pp][l][p],st[pp][r-(1<<pp)+1][p]);
}
int find(int p,int v,int op){
	int ans=0;
	if(!op){
		int l=p,r=n;v-=sum[p-1];
		while(l<=r){
			int mid=((l+r)>>1);
			if(ask(p,mid,0)<=v) ans=mid,l=mid+1;
			else r=mid-1;
		}
	}else{
		int l=1,r=p;v+=sum[p];
		while(l<=r){
			int mid=((l+r)>>1);
			if(ask(mid,p,1)<=v) ans=mid,r=mid-1;
			else l=mid+1;
		}
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) for(int j=0;j<20;j++) st[j][i][0]=st[j][i][1]=-inf;
	for(int i=1;i<=n;i++) cin>>nv[i],sum[i]=sum[i-1]+nv[i],st[0][i][0]=nv[i]-sum[i-1],st[0][i][1]=nv[i]+sum[i];
	for(int j=1;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++) for(int p=0;p<2;p++) st[j][i][p]=max(st[j-1][i][p],st[j-1][i+(1<<j-1)][p]);
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(q--){
		int b,y,r,lstl,lstr;cin>>b>>y>>r;int op=0,fl=0;
		int p=upper_bound(x+1,x+n+1,y)-x-1;
		lstl=p,lstr=p+1;
		if(x[p+1]-y>r){
			cout<<b<<" ";
			continue;
		}else if(x[p+1]-y==r){
			if(b>=nv[p+1]) b+=nv[p+1];
			cout<<b<<" ";
			continue;
		}
		r-=(x[p+1]-y),p++;
		while(r){
			if(p==n+1||p==0) break;
			if(!op){
				int pp=find(p,b,0ll);
				if(!pp){
					if(fl) break;
				}else{
					if(x[pp+1]-x[p]>r){
						int c=upper_bound(x+p,x+pp+1,x[p]+r)-x-1;
						b+=sum[c]-sum[p-1];break;
					}
					r-=x[pp+1]-x[p],b+=sum[pp]-sum[p-1],p=pp+1,lstr=pp+1;
				}
				if(p==n+1) break;
				if(x[p]-x[lstl]>r) break;
				else if(x[p]-x[lstl]==r){if(b>=nv[lstl]) b+=nv[lstl];break;}
				else r-=(x[p]-x[lstl]),p=lstl,op=1;
				
			}else{
				int pp=find(p,b,1ll);
				if(!pp){
					if(fl) break;
				}else{
					if(x[p]-x[pp-1]>r){
						int c=lower_bound(x+pp,x+p+1,x[p]-r)-x;
						b+=sum[p]-sum[c-1];break;
					}
					r-=(x[p]-x[pp-1]),b+=sum[p]-sum[pp-1],p=pp-1,lstl=pp-1;
					if(p==0) break;
					if(x[lstr]-x[p]>r) break;
					else if(x[lstr]-x[p]==r){if(b>=nv[lstr]) b+=nv[lstr];break;}
					else r-=(x[lstr]-x[p]),p=lstr,op=0;
				}
			}
			fl=1;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) for(int j=0;j<20;j++) st[j][i][0]=st[j][i][1]=-inf;
	for(int i=1;i<=n;i++) cin>>nv[i],sum[i]=sum[i-1]+nv[i],st[0][i][0]=nv[i]-sum[i],st[0][i][1]=nv[i]+sum[i];
	for(int j=1;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++) for(int p=0;p<2;p++) st[j][i][p]=max(st[j-1][i][p],st[j-1][i+(1<<j-1)][p]);
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		if(x[1]-y<r){cout<<b<<" ";continue;}
		else if(x[1]-y==r){if(b>=nv[1]) b+=nv[1];cout<<b<<" ";continue;}
		else{
			int pp=find(1,b,0);
			if(!pp){cout<<b<<"\n";}
			else{
				if(x[pp]-y<=r){cout<<b+sum[pp]<<"\n";}
				else{
					int ppp=upper_bound(x+1,x+pp+1,y+r)-x-1;
					cout<<b+sum[ppp]<<" ";
				}
			}
		}
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	lg[0]=-1;for(int i=1;i<N;i++) lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	for(int i=1;i<=T;i++){
		if(c>=15&&c<=17) solve2();
		else solve();
	}
	return 0;
}