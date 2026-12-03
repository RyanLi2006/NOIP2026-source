#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,T;
int n,q;
struct nnd{
	int a,id;
	long long x;
}mw[N],mw2[N];
//int a[N],x[N];
int b[N],rr[N];
long long y[N];
int sum[N];
int gr[N][50],gl[N][50],tr[N],tl[N];
bool cmp(nnd x,nnd y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--){
		for(int i=1;i<=n;i++) sum[i]=tr[i]=tl[i]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>mw[i].a,sum[i]=sum[i-1]+mw[i].a,mw[i].id=i,mw2[i].a=mw[i].a,mw2[i].id=i;
		for(int i=1;i<=n;i++) cin>>mw[i].x,gr[i][++tr[i]]=i,mw2[i].x=mw[i].x;
		for(int i=1;i<=n;i++){
			int l=1,r=i-1;
			while(l<r){
				int md=l+r>>1;
				if(sum[i-1]-sum[md-1]<=mw[i].a){
					r=md;
				}else l=md+1;
			}
			l=i+1,r=n;
			while(l<r){
				int md=l+r+1>>1;
				if(sum[md]-sum[i]<=mw[i].a){
					l=md;
				}else r=md-1;
			}
			for(int j=i-1+1;j<=l;j++) gl[j][++tl[j]]=i;
		}
		sort(mw2+1,mw2+n+1,cmp);
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>rr[i];
			int ii=0;
			int l=1,r=n;
			while(l<r){
				int md=l+r>>1;
				if(mw2[md].x>=y[i]) r=md;
				else l=md+1;
			}
			ii=mw2[l].id;
			if(mw[ii].x<y[i]){
				cout<<b[i]<<' ';
				continue;
			}
			int k=1,lst=ii,lsk=ii;
			long long ans=b[i],nw=y[i];
			bool F=1;
			int j;
			for(j=1;j<=tr[ii];j++){
				int to=gr[ii][j];
				bool fg=0,fgg=0;
				if(mw[to].x-nw<=rr[i]){
//					cout<<"R"<<rr[i]<<' '<<mw[to].x<<'\n';
					rr[i]-=(mw[to].x-nw);
//					cout<<rr[i]<<'R'<<'\n';
					nw=mw[to].x;
					if(j!=1) ans+=sum[to-1]-sum[lst];
					if(ans>=mw[to].a) ans+=mw[to].a;
					else {
						fgg=0;
						for(;k<=tl[ii];k++){
							if(nw-mw[gl[ii][k]].x<=rr[i]){
								rr[i]-=(nw-mw[gl[ii][k]].x);
								nw=mw[gl[ii][k]].x;
								ans+=sum[lsk-1]-sum[gl[ii][k]];
								if(ans>=mw[gl[ii][k]].a) ans+=mw[gl[ii][k]].a,fgg=1;
								else{
									ans-=sum[lsk-1]-sum[gl[ii][k]];
									break;
								}
								lsk=gl[ii][k];
							}
							else {
								int xxx=gl[ii][k];
								if(xxx==0){
									fgg=0;
									break;
								}
								int r=xxx-1,l=gl[ii][k+1];
								if(k==tl[ii]) break;
								while(l<r){
									int md=l+r>>1;
									if(nw-mw[md].x>rr[i]){
										l=md+1;
									}else r=md;
								}
								if(nw-mw[l].x<=rr[i]) ans+=sum[xxx-1]-sum[l-1];
								fgg=0;
								break;
							}
						}
//						cout<<"R"<<rr[i]<<'\n';
						if(k>tl[ii]&&rr[i]){
							int xxx=gl[ii][tl[ii]];
							if(xxx==0) break;
							int r=xxx-1,l=1;
							while(l<r){
								int md=l+r>>1;
								if(nw-mw[md].x>rr[i]){
									l=md+1;
								}else r=md;
							}
							if(nw-mw[l].x<=rr[i]) ans+=sum[xxx-1]-sum[l-1];
//							cout<<ans<<' ';
							F=0;break;
						}
						if(!fgg){
							F=0;break;
						}        
							
						j--;
					}
				}
				else{
					int xxx=gr[ii][j];
					if(xxx==n) break;
					int l=xxx+1,r=gr[ii][j+1];
					if(j==tr[ii]) break;
					while(l<r){
						int md=l+r+1>>1;
						if(mw[md].x-nw>rr[i]){
							r=md-1;
						}else l=md;
					}
					if(mw[l].x-nw<=rr[i]) ans+=sum[l]-sum[xxx];
					break;
				}
				lst=to;
			}
			if(j>tr[ii]){
				int xxx=gr[ii][tr[ii]];
				int l=xxx+1,r=n;
				while(l<r){
			 		int md=l+r+1>>1;
					if(mw[md].x-nw>rr[i]){
						r=md-1;
					}else l=md;
	//				cout<<l<<' '<<nw<<' '<<xxx<<' '<<'\n';
					if(l<=n&&mw[l].x-nw<=rr[i])ans+=sum[l]-sum[xxx];
//				cout<<rr[i]<<'\n'<<ans<<'\n';
				}
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}