#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,MAXN=1e9+7;

struct Mon3tr{
	int a,x;
}m3[N];

bool cmp(Mon3tr a,Mon3tr b){
	return a.x<b.x;
}

int n,q;
vector<int> vis(N);

int find(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(m3[mid].x>x) r=mid;
		else l=mid;
	}
	return r;
}

void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&m3[i].a);
	for(int i=1;i<=n;i++) scanf("%lld",&m3[i].x);
	while(q--){
		for(int i=1;i<=n;i++) vis[i]=0;
		int y,r,b;
		cin>>b>>y>>r;
		int idx;
		int cnt=0;
		bool turn=0;
		if(y<=m3[1].x) idx=1;
		if(y>m3[n].x){
			cout<<b<<" ";
			continue;
		}
		for(int i=2;i<=n;i++){
			if(m3[i-1].x<=y&&m3[i].x>=y){
				idx=i;
				break;
			}
		}
		for(int i=idx;i<=n;i++){
			if(vis[i]) continue;
			if(cnt+m3[i].x-y<=r&&b>=m3[i].a){
				cnt+=(m3[i].x-y);
				b+=m3[i].a;
				y=m3[i].x;
				vis[i]=1;
				//cout<<b<<" ";
			}else if(b<m3[i].a){
				turn=1;
				break;
			}else{
				break;
			}
		}cnt*=2;
		if(turn){
			//cout<<"|";
			for(int i=idx-1;i>=1;i--){
				if(vis[i]) continue;
				if(cnt+y-m3[i].x<=r&&b>=m3[i].a){
					cnt+=(y-m3[i].x);
					b+=m3[i].a;
					y=m3[i].x;
					vis[i]=1;
					//printf("(%lld,%lld) ",b,m3[i].a);
				}else{
					//cout<<"F";
					break;
				}
			}
		}	
		cout<<b<<" ";
		
	}cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int t,c;
	scanf("%lld%lld",&c,&t);
	while(t--){
		solve();
	}
		
	fclose(stdin);
	fclose(stdout);
	return 0;
}

