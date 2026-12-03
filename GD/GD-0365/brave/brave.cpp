#include<bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 5e5,INF =0x3f3f3f3f;
int c,T,n,q,tot,st[N+10],a[N+10],b[N+10],x[N+10],y[N+10],nxt[N+10],lst[N+10];
LL sum[N+10],r[N+10];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=INF,x[0]=-INF;
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		tot=0;
		for(int i=n;i>=1;i--){
			while(tot>0&&a[st[tot]]<=a[i])tot--;
			nxt[i]=st[tot];
			if(nxt[i]==0)nxt[i]=n+1;
			st[++tot]=i;
		}
		nxt[n]=n+1;
		tot=0;
		for(int i=1;i<=n;i++){
			while(tot>0&&a[st[tot]]<=a[i])tot--;
			lst[i]=st[tot];
			st[++tot]=i;
		}
		lst[1]=0;
		for(int k=1;k<=q;k++){
			int L=1,R=n+1,pos=1;
			while(L<=R){
				int mid=L+R>>1;
				if(x[mid]>=y[k]){
					pos=mid;
					R=mid-1;
				}else{
					L=mid+1;
				}
			}
			int d=1,ll=pos-1,rr=pos,ok=0;
			
			LL ans=b[k],t=r[k]-(x[pos]-y[k]);
			while(t>=0&&rr<=n+1&&ll>=0&&ok!=2){
				if(d==1){
					//cout<<1;
					if(rr==n+1)break;
					if(t<x[rr]-x[pos])break;
					if(ans>=a[rr]){
						if(t>=x[nxt[rr]-1]-x[pos]){
							t-=x[nxt[rr]-1]-x[pos];
							pos=nxt[rr]-1;
							ans+=sum[nxt[rr]-1]-sum[rr-1];
							rr=nxt[rr];
						}else{
							t-=x[rr]-x[pos];
							pos=rr;
							ans+=a[rr];
							rr++;
						}
						ok=0;
					}else{
						t-=x[rr]-x[pos];
						d=0;
						pos=rr;
						ok++;
					}
				}else if(d==0){
					//cout<<2;
					if(ll==0)break;
					if(t<x[pos]-x[ll])break;
					if(ans>=a[ll]){
						if(t>=x[pos]-x[lst[ll]+1]){
							t-=x[pos]-x[lst[ll]+1];
							ans+=sum[ll]-sum[lst[ll]];
							pos=lst[ll]+1;
							ll=lst[ll];
						}else{
							t-=x[pos]-x[ll];
							pos=ll;
							ans+=a[ll];
							ll--;
						}
						ok=0;
					}else{
						t-=x[pos]-x[ll];
						d=1;
						pos=ll;
						ok++;
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
