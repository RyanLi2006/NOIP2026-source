#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,M=1e6+5;
int tes,T,n,m,a[N],pos[N],ys[M],sum[M];
struct QU{
	int b,y,r;
}qu[N];
signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>tes>>T;
	while(T--){
		cin>>n>>m;
		int len=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i],ys[++len]=pos[i];
		for(int i=1,b,y,r;i<=m;i++) cin>>b>>y>>r,ys[++len]=y,qu[i]={b,y,r};
		sort(ys+1,ys+len+1);
		len=unique(ys+1,ys+len+1)-ys-1;
		for(int i=1;i<=len;i++) sum[i]=0;
		for(int i=1;i<=n;i++) pos[i]=lower_bound(ys+1,ys+len+1,pos[i])-ys,sum[pos[i]]+=a[i];
		for(int i=1;i<=m;i++) qu[i].y=lower_bound(ys+1,ys+len+1,qu[i].y)-ys;
		for(int i=1;i<=len;i++) sum[i]+=sum[i-1];
		for(int i=1;i<=m;i++){
			int b=qu[i].b,y=qu[i].y,t=qu[i].r,r=upper_bound(pos+1,pos+n+1,y)-pos,l=r-1;
			if(r>n){
				cout<<b<<' ';
				continue;
			}
			for(int j=0,dir=1,cnt=0;j<=t&&cnt<2;){
				if(dir) j+=ys[pos[r]]-ys[y];
				else j+=ys[y]-ys[pos[l]];
				if(j>t) break;
				if(dir){
					y=pos[r];
					if(a[r]<=b) b+=a[r],r++,cnt=0;
					else dir^=1,cnt++;
					if(r>n) break;
				}
				else{
					y=pos[l];
					if(a[l]<=b) b+=a[l],l--,cnt=0;
					else dir^=1,cnt++;
					if(l<1) break;
				}
				if(tes>=10&&tes<=12){
					if(b>30){
						if(dir){
							int kk=r-1;
							for(int i=__lg(n);~i;i--){
								if(r+(1<<i)<=n&&j+ys[pos[r+(1<<i)]]<=t) r+=(1<<i);
							}
							b+=sum[r]-sum[kk];
							break;
						}
						else{
							int kk=l+1;
							for(int i=__lg(n);~i;i--){
								if(l-(1<<i)>0&&j+ys[pos[l-(1<<i)]]<=t) l-=(1<<i);
							}
							b+=sum[kk]-sum[l-1];
							break;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
