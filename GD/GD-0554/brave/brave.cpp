#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=5e5+10;
int c,T,n,q,p[N],wh[N],mx[N],sum[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		if(c==1||c==2||c==4||c==5||c==6){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>p[i];
			for(int i=1;i<=n;i++) cin>>wh[i];
			while(q--){
				int b,y,stp,now=1;
				cin>>b>>y>>stp;
				if(y>wh[n]){
					cout<<b<<' ';
					continue;
				}
				int r=lower_bound(wh+1,wh+1+n,y)-wh,l=r-1;
				while(stp>0){
					if(b<p[l]&&b<p[r]) break;
					if(now){
						if(r>n) break;
						stp-=wh[r]-y,y=wh[r];
						if(stp<0) break;
						if(b>=p[r]) b+=p[r++];
						else now=0;
					}else{
						if(l<1) break;
						stp-=y-wh[l],y=wh[l];
						if(stp<0) break;
						if(b>=p[l]) b+=p[l--];
						else now=1;
					}
				}
				cout<<b<<' ';
			}
		}else if(c==15||c==16||c==17){
			cin>>n>>q;
			int tot=0;
			for(int i=1;i<=n;i++) cin>>p[i],mx[i]=max(mx[i-1],p[i]-tot),tot+=p[i],sum[i]=sum[i-1]+p[i];
			for(int i=1;i<=n;i++) cin>>wh[i];
			int k=0;
			while(q--){
				k++;
				int b,y,stp,xx=0,yy=0;
				cin>>b>>y>>stp;
				if(wh[n]<=stp+y) xx=n;
				else xx=upper_bound(wh+1,wh+1+n,stp+y)-wh-1;
				if(mx[n]<=b) yy=n;
				else yy=upper_bound(mx+1,mx+1+n,b)-mx-1;
				int ed=min(xx,yy);
				b+=sum[ed];
				cout<<b<<' ';
			}
		}else if(c==3||c==10||c==11||c==12){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>p[i],sum[i]=sum[i-1]+p[i];
			for(int i=1;i<=n;i++) cin>>wh[i];
			while(q--){
				int b,y,stp,now=1;
				cin>>b>>y>>stp;
				if(y>wh[n]){
					cout<<b<<' ';
					continue;
				}
				int r=lower_bound(wh+1,wh+1+n,y)-wh,l=r-1,k=0;
				while(stp>0){
					if(b<p[l]&&b<p[r]) break;
					k++;
					if(k>30){
						int xx;
						if(now){
							if(r>n) break;
							if(wh[n]<=stp+y) xx=n;
							else xx=upper_bound(wh+1,wh+1+n,stp+y)-wh-1;
							b+=sum[xx]-sum[r-1];
						}else{
							if(l<1) break;
							if(wh[1]>=y-stp) xx=n;
							else xx=lower_bound(wh+1,wh+1+n,y-stp)-wh;
							b+=sum[l]-sum[xx-1];
						}
						break;
					}
					if(now){
						if(r>n) break;
						stp-=wh[r]-y,y=wh[r];
						if(stp<0) break;
						if(b>=p[r]) b+=p[r++];
						else now=0;
					}else{
						if(l<1) break;
						stp-=y-wh[l],y=wh[l];
						if(stp<0) break;
						if(b>=p[l]) b+=p[l--];
						else now=1;
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
