#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[500010],x[500010],l[500010],r[500010];
struct node{
	int ans,tim,req;
}b[500010];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	if(C>=15&&C<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			int sum=0,now=0;
			for(int i=1;i<=n;i++) now=max(now,a[i]-sum),b[i]={sum+a[i],x[i],now},sum+=a[i];
			while(q--){
				int sten,pos,ti;
				cin>>sten>>pos>>ti;
				int L=1,R=n,ans1=0,ans2=0,ans=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(b[mid].tim-pos<=ti) ans1=mid,L=mid+1;
					else R=mid-1;
				}
				L=1,R=n;
				while(L<=R){
					int mid=(L+R)>>1;
					if(b[mid].req<=sten) ans2=mid,L=mid+1;
					else R=mid-1;
				}
				ans=min(ans1,ans2);
				cout<<sten+b[ans].ans<<' ';
			}
			cout<<'\n';
		}
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		r[n]=0;
		while(q--){
			int ans,pos,tim,now,dir=1;
			cin>>ans>>pos>>tim;
			now=lower_bound(x+1,x+n+1,pos)-x;
			if(now<1||now>n){cout<<ans<<' ';continue;}
			for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
			r[n]=0;
			while(1){
				if(!now){cout<<ans;break;}
				if(dir==1){
					if(a[now]>ans&&a[l[now]]>ans){cout<<ans;break;}
					if(a[now]>ans&&a[l[now]]<=ans) dir=-1;
					if(a[now]<=ans) dir=1;
				}
				else{
					if(a[now]>ans&&a[r[now]]>ans){cout<<ans;break;}
					if(a[now]>ans&&a[r[now]]<=ans) dir=1;
					if(a[now]<=ans) dir=-1;
				}
				if(dir==1){
					tim-=abs(pos-x[now]);
					if(tim<0){cout<<ans;break;}
					if(ans>=a[now]) ans+=a[now];
					pos=x[now];
					if(!tim){cout<<ans;break;}
					if(now==n){cout<<ans;break;}
					if(ans>=a[now]){
						int L=l[now],R=r[now];
						r[L]=R,l[R]=L;
					}
					now=r[now];
				}
				else{
					tim-=abs(pos-x[now]);
					if(tim<0){cout<<ans;break;}
					if(ans>=a[now]) ans+=a[now];
					pos=x[now];
					if(!tim){cout<<ans;break;}
					if(now==1){cout<<ans;break;}
					if(ans>=a[now]){
						int L=l[now],R=r[now];
						r[L]=R,l[R]=L;
					}
					now=l[now];
				}
			}
			cout<<' ';
		}
		cout<<'\n';
	}
}
