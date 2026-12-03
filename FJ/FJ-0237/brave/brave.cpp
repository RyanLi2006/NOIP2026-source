#include<bits/stdc++.h>
using namespace std;

const int N=5e5+10;
long long c,t,n,q,b,y,r,cnt[N],pre[N],nxt[N];
bool f;
struct mw{
	long long w,x;
}a[N];

bool cmp(mw x,mw y){
	return x.x<y.x;
}

void slove(){
	memset(cnt,0,sizeof(cnt));
	f=0;
	for(int i=1;i<=n;i++){
		pre[i]=i-1;
		nxt[i]=i+1;
	}
	cin>>b>>y>>r;
	int L=1,R=n,mid,u=n+1,v;
	while(L<=R){
		mid=(L+R)>>1;
		if(a[mid].x>y){
			u=mid;
			R=mid-1;
		}
		else{
			L=mid+1;
		}
	}
	if(u==n+1){
		cout<<b<<' ';
		return ;
	}
	r-=a[u].x-y;
	if(r<0){
		cout<<b<<' ';
		return ;
	}
	if(a[u].w<=b){
		b+=a[u].w;
		nxt[pre[u]]=pre[u];
		pre[nxt[u]]=nxt[u];
	}
	else{
		f^=1;
	}
	cnt[u]++;
	while(cnt[u]<=n){
		if(f){
			v=pre[u];
			if(v==0){
				break;
			}
			r-=a[u].x-a[v].x;
			if(r<0){
				break;
			}
			if(a[v].w<=b){
				b+=a[v].w;
				pre[u]=pre[v];
				nxt[pre[v]]=u;
			}
			else{
				f^=1;
			}
		}
		else{
			v=nxt[u];
			if(v==n+1){
				break;
			}
			r-=a[v].x-a[u].x;
			if(r<0){
				break;
			}
			if(a[v].w<=b){
				b+=a[v].w;
				nxt[u]=nxt[v];
				pre[nxt[v]]=u;
			}
			else{
				f^=1;
			}
		}
		u=v;
		cnt[u]++;
	}
	cout<<b<<' ';
	return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].w;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		sort(a+1,a+n+1,cmp);
		while(q--){
			slove();
		}
		cout<<'\n';
	}
	return 0;
}
