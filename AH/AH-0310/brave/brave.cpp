#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node{
	long long k,x;
	bool ok;
}a[N];
int c,T,n,q,now,f,fal;long long tim=0;
long long nowt,ans[N],sum[N],tsum[N];
int find(long long x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>=x) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}int find2(long long x){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>x) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);
	cin>>c>>T;//c=10;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].k,sum[i]=sum[i-1]+a[i].k;sum[n+1]=sum[n];
		for(int i=1;i<=n;i++)
			cin>>a[i].x;
		for(int i=1;i<=q;i++){
			long long b,y,r;cin>>b>>y>>r;f=1,now=0,nowt=0,fal=0;
			now=find(y);int ls=now-1,rs=now;nowt+=a[now].x-y;
			if(now==0){ans[i]=b;continue;}
			if(10<=c&&c<=12){
				while(nowt<=r){
					if(b>=a[now].k){
						b+=a[now].k,fal=0;
						if(f==1) rs++;
						else ls--;
					}
					else f*=-1,fal++;
					if(fal==2) break;
					if(b>=30){
						if(f==-1&&a[now].x-a[ls].x<=r-nowt) b+=sum[ls]-sum[find2(a[ls].x-(r-nowt-a[now].x+a[ls].x))-1];
						if(f==1&&a[rs].x-a[now].x<=r-nowt) b+=sum[find2(a[rs].x+(r-nowt-a[rs].x+a[now].x))-1]-sum[rs-1];
						break;
					}
					if(f==-1) nowt+=a[now].x-a[ls].x,now=ls;
					else nowt+=a[rs].x-a[now].x,now=rs;
					if(now==0||now==n+1) break;
				}
				ans[i]=b;
			}
			else{
				while(nowt<=r){
					if(b>=a[now].k){
						b+=a[now].k,fal=0;
						if(f==1) rs++;
						else ls--;
					}
					else f*=-1,fal++;
					if(fal==2) break;
					if(f==-1) nowt+=a[now].x-a[ls].x,now=ls;
					else nowt+=a[rs].x-a[now].x,now=rs;
					if(now==0||now==n+1) break;
				}
				ans[i]=b;
			}
		}
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<' ';
		cout<<'\n';
	}
	return 0;
}
