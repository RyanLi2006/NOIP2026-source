#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[500009],b[500009],q[500009],h[500009],lg[500009];
int c[500009],d[500009],st1[500009][23],st2[500009][23];
inline int que1(int l,int r){
	int len=lg[r-l+1];
	return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
inline int que2(int l,int r){
	int len=lg[r-l+1];
	return max(st2[l][len],st2[r-(1<<len)+1][len]);
}
inline int qu(int l,int r){
	if(l==0) return q[r];
	return q[r]-q[l-1];
}
inline void solve(){
	cin>>n>>m;h[n+1]=0;q[n+1]=0;
//	cerr<<n<<' '<<m<<'\n';
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int i=1;i<=n;i++) q[i]=q[i-1]+a[i];
	for(int i=n;i>=1;i--) h[i]=h[i+1]+a[i];
	for(int i=1;i<=n;i++) st1[i][0]=a[i]-q[i-1],st2[i][0]=a[i]-h[i+1];
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++) st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]),st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
	}
	while(m--){
		int dd,y,sh;cin>>dd>>y>>sh;
		int l=0,r=n;
		while(l<r){
			int mid=l+(r-l+1)/2;
			if(b[mid]<y) l=mid;
			else r=mid-1;
		}
		b[n+1]=1e17;b[0]=-1e17;
		int lal=-1,lar=-1;
		r++;
		int op=1;
		for(int i=1;i<=64;i++){
			if(op==1&&r==n+1) break;
			if(op==0&&l==0) break;
			if(op==1){
				int ll=r,rr=n+1;
				while(ll<rr){
					int mid=(ll+rr)/2,kk=que1(r,mid);
					if(kk+q[r-1]>dd) rr=mid;
					else ll=mid+1;
				}
				if(sh<abs(b[rr]-y)){
					ll=r,rr=n+1;
					while(ll<rr){
						int mid=ll+(rr-ll)/2;
						if(b[mid]-y>sh) rr=mid;
						else ll=mid+1;
					}
					dd+=q[ll-1]-q[r-1];
					sh=0;break;
				}
				sh-=abs(b[rr]-y);
				dd+=qu(r,ll-1);if(r==lar) break;lar=r;
				r=ll;y=b[r];
				
			}
			else{
				int ll=0,rr=l;
				while(ll<rr){
					int mid=ll+(rr-ll+1)/2,kk=que2(mid,l);
					if(kk+h[l+1]>dd) ll=mid;
					else rr=mid-1;
				}
				if(sh<abs(b[rr]-y)){
					ll=0,rr=l;
					while(ll<rr){
						int mid=ll+(rr-ll+1)/2;
						if(y-b[mid]>sh) ll=mid;
						else rr=mid-1;
					}
					dd+=qu(ll+1,l);break;
				}
				if(l==lal) break;
				sh-=abs(b[rr]-y);dd+=qu(ll+1,l);lal=l;
				l=ll;y=b[l];
			}
//			cout<<dd<<'\n';
			op^=1;
		}
		cout<<dd<<' ';
	}
	cout<<'\n';
}
signed main(){
	for(int i=2;i<=500000;i++) lg[i]=lg[i/2]+1;
//	system("fc brave5.ans brave.out");return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--) solve();
} 