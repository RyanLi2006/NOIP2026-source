#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int pre[N],sum[N],xs[N],maxr[N],maxl[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) maxl[i]=max(maxl[i-1],a[i]);
		for(int i=n;i>=1;i--) maxr[i]=max(maxr[i+1],a[i]);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		if(c==15||c==16||c==17){
			for(int i=1;i<=n;i++){
				pre[i]=max(a[i]-sum[i-1],pre[i-1]);
				if(i==1)continue;
				xs[i]=xs[i-1]+x[i]-x[i-1];
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int f1=upper_bound(pre+1,pre+n+1,b)-pre-1,f2=upper_bound(xs+1,xs+n+1,r-(x[1]-y))-xs-1;
				if(q)cout<<sum[min(f1,f2)]+b<<" ";
				else cout<<sum[min(f1,f2)]+b;
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int ri=lower_bound(x+1,x+n+1,y)-x,li=ri-1,tmp=0,ans=b;
			while(1){
				bool fl=0;
				if(maxr[ri]<ans){
					int xi=upper_bound(x+1,x+n+1,y+r-tmp)-x-1;
					if(xi>=ri)ans+=sum[xi]-sum[ri-1];
					break;
				}
				while(ri<=n&&a[ri]<=ans){
					if(x[ri]-y+tmp>r){
						fl=1;
						break;
					}
					tmp+=x[ri]-y;
					ans+=a[ri];
					y=x[ri],ri++;
				}
				if(fl||ri>n)break;
				tmp+=x[ri]-y,y=x[ri];
				if(maxl[li]<ans){
					int xi=lower_bound(x+1,x+n+1,y-r+tmp)-x;
					if(xi<=li)ans+=sum[li]-sum[xi-1];
					break;
				}
				while(li>=1&&a[li]<=ans){
					if(y-x[li]+tmp>r){
						fl=1;
						break;
					}
					tmp+=y-x[li];
					ans+=a[li];
					y=x[li],li--;
				}
				if(fl||li==0)break;
				if((li==0||a[li]>ans)&&(ri>n||a[ri]>ans))break;
				tmp+=y-x[li],y=x[li];
			}
			if(q)cout<<ans<<' '; 
			else cout<<ans;
		} 
		cout<<'\n';
	} 

	return 0;
}
