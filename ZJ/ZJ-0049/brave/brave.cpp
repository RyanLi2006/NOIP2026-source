#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5,LG=22;
int n,q,a[N],x[N],sum[N],st1[N][LG],st2[N][LG],lg[N],pw[LG];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;cin>>t>>t;pw[0]=1;
	for(int i=1;i<=20;i++) pw[i]=pw[i-1]*2;
	while(t--){
		cin>>n>>q;
		lg[0]=-1;
		for(int i=1;i<=n;i++) lg[i]=lg[i/2]+1;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],st1[i][0]=st2[i][0]=a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=lg[n];i++){
			int len=pw[i-1],mid;
			for(int l=1,r=(1<<i);r<=n;l++,r++){
				mid=l+len;
				st1[l][i]=st1[mid][i-1]+max(st1[l][i-1]-(st1[mid][i-1]+sum[r]-sum[mid-1]),0ll);
				mid--;
				st2[r][i]=st2[mid][i-1]+max(st2[r][i-1]-(st2[mid][i-1]+sum[mid]-sum[l-1]),0ll);
			}
		}
		while(q--){
			int b,y,r,w=1,sl,sr,ne;cin>>b>>y>>r;
			sl=upper_bound(x+1,x+1+n,y)-x-1;
			sr=upper_bound(x+1,x+1+n,y)-x;
			bool fl1=0,fl2=0;
			while(1){
//				cout<<b<<" "<<y<<" "<<r<<" "<<w<<" "<<sl<<" "<<sr<<" "<<add<<" "<<fl<<"\n";
				if(w&&sr==n+1) break;
				if((!w)&&(!sl)) break;
				if(r<=0) break;
				if(w){
					for(int i=lg[n-sr+1];i>=0;i--){
						if(sr+pw[i]-1>n) continue;
						ne=sr+pw[i]-1;
						if(x[ne]-y>r||st2[ne][i]>b) continue;
						r+=y-x[ne];
						y=x[ne];
						b+=sum[ne]-sum[sr-1];
						fl1=1;
//						cout<<i<<" "<<ne<<" "<<sum[ne]-sum[sr-1]<<"\n";
						sr=ne+1;
						if(sr==n+1) break;
					}
					if(sr==n+1) break;
					r=r-(x[sr]-y);
					y=x[sr];
					w=0;
				}else{
					for(int i=lg[sl];i>=0;i--){
						if(sl<pw[i]) continue;
						ne=sl-pw[i]+1;
						if(y-x[ne]>r||st1[ne][i]>b) continue;
						r+=x[ne]-y;
						y=x[ne];
						b+=sum[sl]-sum[ne-1];
						fl1=1;
//						cout<<i<<" "<<ne<<"\n";
						sl=ne-1;
						if(sl==0) break;
					}
					if(sl==0) break;
					r=r-(y-x[sl]);
					y=x[sl];
					w=1;
				}
				if(!fl1){
					if(fl2) break;
					else fl2=1;
				}else fl2=0;
				fl1=0;
			}
			cout<<b;
			if(q) cout<<" ";
		}
		if(t) cout<<"\n";
	}
	return 0;
}
