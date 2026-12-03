#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q;
int b,y,r;
int x[N],a[N],e[N];
int s[N];
struct node{
	int low,id; 
}op[N];
bool cmp(node x,node y){
	if(x.low!=y.low) return x.low<y.low;
	else return x.id<y.id;
}
void init(){
	for(int i=1;i<=n;i++)	
		e[i]=1;
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if((1<=c&&c<=2)||(4<=c&&c<=6)){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i=1;i<=n;i++)
				cin>>x[i];
			x[n+1]=0;
			a[n+1]=0;
			while(q--){
				init();
				cin>>b>>y>>r;
				int now=upper_bound(x+1,x+n+1,y)-x;
				int to;
				if(now==n+1){
					cout<<b<<" ";
					continue;
				}
				if(x[now]-y>r){
					cout<<b<<" ";
					continue;
				}
				r-=x[now]-y;
				if(a[now]<=b){
					b+=a[now];
					e[now]=0;
					to=1;
				}
				else to=-1;
				while(r>0){
					if(now+to==0||now+to==n+1) r=0;
					int nx=now+to;
					if(abs(x[nx]-x[now])>r) r=0;
					else{
						r-=abs(x[nx]-x[now]);
						if(e[nx]){
							if(a[nx]<=b){
								b+=a[nx];
								e[nx]=0;
							} 
							else to*=-1;
						}
						now=nx;
					} 
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
/*
 */
