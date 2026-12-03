#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e5+5;
ll n,q,vis[N],qq[N],cntt,mn[N],sum[N],mx[N],dist[N];
ll lsum[N],lmx[N];
struct node{
	ll pos,val;
}a[N],c[N];

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].val,c[i].val=a[i].val;
	for(int i=1;i<=n;i++)cin>>a[i].pos,c[i].pos=a[i].pos;
	for(ll b,y,r,pp=1;pp<=q;pp++){
		for(int i=1;i<=n;i++)a[i]=c[i];
		cntt=0;
		cin>>b>>y>>r;
		ll l=1,R=n,ans=-1,mid;
		while(l<=R){
			mid=(l+R)>>1;
			if(a[mid].pos>y)ans=mid,R=mid-1;
			else l=mid+1;
		}
//		// now i have found the first monster that is forward
		ll pos=ans,dir=1,cnt=n;
		while(r&&cnt&&pos>=1&&pos<=n){
			ll dis=llabs(a[pos].pos-y);
			if(r<dis)break;
			r-=dis,y=a[pos].pos;
//			cout<<pos<<'\n';
			if(a[pos].val==0){pos+=dir;continue;}
			if(b>=a[pos].val){
				--cnt;
				b+=a[pos].val,a[pos].val=0,pos+=dir;
			}else{
				if(vis[pos])break;
				vis[pos]=1;qq[++cntt]=pos;
				dir=-dir,pos+=dir;
			}
		}
		for(int i=1;i<=cntt;i++)vis[qq[i]]=0;
		cout<<b<<" \n"[pp==q];
	}
}

void doeC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].val,c[i].val=a[i].val;
	for(int i=1;i<=n;i++)cin>>a[i].pos,c[i].pos=a[i].pos;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].val;
	for(int i=1;i<=n;i++)mx[i]=max(mx[i-1],a[i].val-sum[i-1]);
	for(ll b,y,r,pp=1;pp<=q;pp++){
		cin>>b>>y>>r;
		ll l=1,R=n,mid,ans=-1;
		while(l<=R){
			mid=(l+R)>>1;
			if(b>=mx[mid]&&a[mid].pos-y<=r)ans=mid,l=mid+1;
			else R=mid-1;
		}
		if(ans==-1)cout<<b;else cout<<sum[ans]+b;
		cout<<" \n"[pp==q];
	}
}

void doeD(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].val,c[i].val=a[i].val;
	for(int i=1;i<=n;i++)cin>>a[i].pos,c[i].pos=a[i].pos;
	ll bb,yy,rr;cin>>bb>>yy>>rr;
		ll pos=-1;
		{
			ll l=1,R=n,mid;
			while(l<=R){
				mid=(l+R)>>1;
				if(a[mid].pos>yy)pos=mid,R=mid-1;
				else l=mid+1;
			}
		}
	for(int i=pos;i<=n;i++)sum[i]=sum[i-1]+a[i].val;
	for(int i=pos;i<=n;i++)mx[i]=max(mx[i-1],a[i].val-sum[i-1]);
	for(int i=pos-1;i>=1;i--)lsum[i]=lsum[i+1]+a[i].val;
	for(int i=pos-1;i>=1;i--)lmx[i]=max(lmx[i+1],a[i].val-sum[i+1]);
	for(ll b,y,r,pp=1;pp<=q;pp++){
		if(pp!=1)cin>>b>>y>>r;
		else b=bb,y=yy,r=rr;
		for(int mm=1;mm<=10;mm++){
		ll l=1,R=n,mid,ans=-1;
		while(l<=R){
			mid=(l+R)>>1;
			if(b>=mx[mid]&&a[mid].pos-y<=r)ans=mid,l=mid+1;
			else R=mid-1;
		}
		if(ans!=-1)b=sum[ans]+b,r-=a[ans].pos-y,sum[ans]=0;
		l=1,R=n,ans=-1;
		while(l<=R){
			mid=(l+R)>>1;
			if(b>=lmx[mid]&&a[mid].pos-y<=r)ans=mid,R=mid-1;
			else l=mid+1;
		}
		if(ans!=-1)b=lsum[ans]+b,r-=a[ans].pos-y,lsum[ans]=0;
		}
		cout<<b<<" \n"[pp==q];
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	int c,t;cin>>c>>t;
	if(15<=c&&c<=17){
		while(t--)doeC();
	}
	else if(18<=c&&c<=19){
		while(t--)doeD();
	}
	else while(t--)solve();
	
	return 0;
}

