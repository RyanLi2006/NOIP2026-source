#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
const long long INF=1e18;
long long a[N],pos[N],qz[N],l[N],r[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
		}
		a[0]=INF;
		a[n+1]=INF;
		for(int i=1;i<=n;i++){
			cin>>pos[i];
			l[i]=0;
			r[i]=n+1;
		}
		pos[0]=-INF;
		pos[n+1]=INF;
		for(int i=0;i<=30;i++){
			int pre=0;
			for(int j=1;j<=n;j++){
				if(__lg(a[j])>i) pre=j;
				if(__lg(a[j])==i) l[j]=pre;
			}
			pre=n+1;
			for(int j=n;j>=1;j--){
				if(__lg(a[j])>i) pre=j;
				if(__lg(a[j])==i) r[j]=pre;
			}
		}
		for(int i=1;i<=q;i++){
			long long b,y,ti;
			cin>>b>>y>>ti;
			int L=0,R=n+1,preL,preR;
			long long la=0,ra=0;
			while(L<R){
				int mid=(L+R)>>1;
				if(pos[mid]>y) R=mid;
				else L=mid+1;
			}
			L=R-1;
			preL=L,preR=R;
			int dir=1,fl=0;
			while(fl<=3){
				if(dir==1){
					if(ti>=pos[R]-y){
						ti-=pos[R]-y;
						b+=ra;
						y=pos[R];
						if(b>=a[R]){
							b+=a[R];
							ra=qz[r[R]-1]-qz[R];
							preR=R+1;
							R=r[R];
							fl=0;
						}
						else{
							ra=0;
							preR=R;
							fl++;
							dir=-1;
						}
					}
					else{
						int ll=preR-1,rr=R;
						while(ll<rr){
							int mid=(ll+rr+1)>>1;
							if(ti>=pos[mid]-y) ll=mid;
							else rr=mid-1;
						}
						b+=qz[ll]-qz[preR-1];
						break;
					}
				}
				else{
					if(ti>=y-pos[L]){
						ti-=y-pos[L];
						b+=la;
						y=pos[L];
						if(b>=a[L]){
							b+=a[L];
							la=qz[L-1]-qz[l[L]];
							preL=L-1;
							L=l[L];
							fl=0;
						}
						else{
							la=0;
							preL=L;
							fl++;
							dir=1;
						}
					}
					else{
						int ll=L,rr=preL+1;
						while(ll<rr){
							int mid=(ll+rr)>>1;
							if(ti>=y-pos[mid]) rr=mid;
							else ll=mid+1;
						}
						b+=qz[preL]-qz[ll-1];
						break;
					}
				}
			}
			cout<<b<<" \n"[i==q];
		}
	}
}
