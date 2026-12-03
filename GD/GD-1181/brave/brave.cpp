#include<bits/stdc++.h>
#define I return
#define AK 0
#define IOI ;
using namespace std;
long long C,t,n,m,q,k,a[1234567],b[1234567],mx[1234567],pre[1234567],ans,d,x,y,now,nxt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	cin >> C >> t;
	while(t--){
		cin >> n >> q,a[0]=1e18,a[n+1]=1e18;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		if(C<=14){
			while(q--){
				cin>>ans>>now>>k,d=1;
				if(b[n]<now){
					cout<<ans;
					if(q>0)cout<<" ";
					continue;
				}
				int l=1,r=n;
				while(l<r){
					int mid=(l+r)/2;
					if(b[mid]<now)l=mid+1;
					else r=mid;
				}
				x=l-1,y=l;
				while(k>0){
					if(ans<a[x]&&ans<a[y])break;
					if(d==1){
						if(y>n)break;
						k-=abs(b[y]-now),now=b[y];
						if(k<0)break;
						if(ans<a[y])d=-d;
						else ans+=a[y],y++;
					}else{
						if(x<1)break;
						k-=abs(b[x]-now),now=b[x];
						if(k<0)break;
						if(ans<a[x])d=-d;
						else ans+=a[x],x--;
					}
				}
				cout<<ans;
				if(q>0)cout<<" ";
			}
		}else if(C>=15&&C<=17){
			for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-pre[i-1]);
			while(q--){
				cin>>ans>>now>>k;
				if(ans<mx[1]){
					cout<<ans;
					if(q>0)cout<<" ";
					continue;
				}
				int l=1,r=n;
				while(l<r){
					int mid=(l+r+1)/2;
					if(mx[mid]<=ans&&b[mid]-now<=k)l=mid;
					else r=mid-1;
				}
				cout<<ans+pre[l];
				if(q>0)cout<<" ";
			}
		}else {
			while(q--){
				cin>>ans>>now>>k,d=1;
				if(b[n]<now){
					cout<<ans;
					if(q>0)cout<<" ";
					continue;
				}
				int l=1,r=n;
				while(l<r){
					int mid=(l+r)/2;
					if(b[mid]<now)l=mid+1;
					else r=mid;
				}
				x=l-1,y=l;
				while(k>0){
					if(ans<a[x]&&ans<a[y])break;
					if(d==1){
						if(y>n)break;
						k-=abs(b[y]-now),now=b[y];
						if(k<0)break;
						if(ans<a[y])d=-d;
						else ans+=a[y],y++;
					}else{
						if(x<1)break;
						k-=abs(b[x]-now),now=b[x];
						if(k<0)break;
						if(ans<a[x])d=-d;
						else ans+=a[x],x--;
					}
				}
				cout<<ans;
				if(q>0)cout<<" ";
			}
		}
		cout<<'\n';	
	}
	return 0;
}
