#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;

struct node{
	int a,p,id,ans;
	int b,t;
}a[N<<1];

bool cmp(node a,node b){return a.p<b.p;}
bool cmpb(node a,node b){return a.id<b.id;}

int n,q,s[N<<1];
int c,T,pre[N<<1],nxt[N<<1];

int getb(int b,int x,int t){
	int g=1,cnt=0,l=x-1,r=x+1;
	while(true){
		if(b>=30&&c>=10&&c<=12){
			if(g){
				int rem=x;
				for(int i=20;i>=0;i--){
					if(x+(1ll<<i)>n+q)continue;
					if(a[x+(1ll<<i)].p-a[rem].p<=t)x+=(1ll<<i);
				}
				return b+(s[x]-s[rem]);
			}else{
				int rem=x;
				for(int i=20;i>=0;i--){
					if(x-(1ll<<i)<=0)continue;
					if(a[rem].p-a[x-(1ll<<i)].p<=t)x-=(1ll<<i);
				}
				return b+(s[rem-1]-s[x-1]);
			}
		}
		if(g){
			if(r>n+q)return b;
			t-=a[r].p-a[x].p;
			if(t<0)return b;
			if(b>=a[r].a){
				b+=a[r].a;
				x=r,r=nxt[r],cnt=0;
			}else{
				g=0,cnt++;
				t-=a[r].p-a[x].p;
				if(cnt>=2)return b;
			}
			if(t<0)return b;
		}else{
			if(l<=0)return b;
			t-=a[x].p-a[l].p;
			if(t<0)return b;
			if(b>=a[l].a){
				b+=a[l].a;
				x=l,l=pre[l],cnt=0;
			}else{
				g=1,cnt++;
				t-=a[x].p-a[l].p;
				if(cnt>=2)return b;
			}
			if(t<0)return b;
		}
	}
	return b;
}

void solve(){
	cin>>n>>q;
	a[0].p=-2e18,a[0].p=a[0].a=a[n+1].a=2e18;
	for(int i=1;i<=n;i++)cin>>a[i].a;
	for(int i=1;i<=n;i++)cin>>a[i].p;
	for(int i=1;i<=n;i++)a[i].id=2e9;
	for(int i=1;i<=q;i++){
		cin>>a[n+i].b>>a[n+i].p>>a[n+i].t;
		a[n+i].id=i,a[n+i].a=0;
	}
	sort(a+1,a+n+q+1,cmp);
	for(int i=1;i<=n+q;i++)s[i]=s[i-1]+a[i].a,pre[i]=nxt[i]=0;
	if(c>=15&&c<=17){
		vector<int>minb(n+q+10,0);
		for(int i=1;i<=n+q;i++){
			if(minb[i-1]+s[i-1]<a[i].a)minb[i]=minb[i-1]+(a[i].a-minb[i-1]-s[i-1]);
			else minb[i]=minb[i-1];
		}
		for(int i=1;i<=q;i++){
			int x=q;
			for(int k=20;k>=0;k--){
				if(x+(1ll<<k)>n+q)continue;
				if(minb[x+(1ll<<k)]<=a[i].b)x+=(1ll<<k);
			}
			int y=q;
			for(int k=20;k>=0;k--){
				if(y+(1ll<<k)>n+q)continue;
				if(a[i].t>=a[y+(1ll<<k)].p-a[i].p)y+=(1ll<<k);
			}
			x=min(x,y);
			a[i].ans=s[x]+a[i].b;
		}
	}else{
		pre[1]=0;
		for(int i=2;i<=n+q;i++){
			if(a[i-1].id==2e9)pre[i]=i-1;
			else pre[i]=pre[i-1];
		}
		nxt[n+q]=n+q+1;
		for(int i=n+q-1;i>=1;i--){
			if(a[i+1].id==2e9)nxt[i]=i+1;
			else nxt[i]=nxt[i+1];
		}
		for(int i=1;i<=n+q;i++){
			if(a[i].id!=2e9){
				a[i].ans=getb(a[i].b,i,a[i].t);
			}
		}
	}
	sort(a+1,a+n+q+1,cmpb);
	for(int i=1;i<=q;i++)cout<<a[i].ans<<' ';
	cout<<'\n';
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;//c=11;
	while(T--){
		solve();
	}
	return 0;
}

