#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,x;
}p[500005];
int C,n,Q;

struct qnode{
	int b,y,r,id;
	bool operator <(const qnode _)const{
		return b<_.b;
	}
}q[500005];
int s[500005],X[500005],as[500005];
void solve1(){
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+p[i].a;
		X[i]=p[i].x;
	}
	for(int j=1;j<=Q;j++){
		cin>>q[j].b>>q[j].y>>q[j].r; q[j].id=j;
	}
	sort(q+1,q+n+1);
	
	int B=0;
	for(int i=1,j=1;j<=Q;j++){
		B+=q[j].b - q[j-1].b;
		while(i<=n&& B >= p[i].a ) B+=p[i++].a;
		int w=upper_bound(X+1,X+n+1, q[j].r+q[j].y )-X-1;
		as[q[j].id]=q[j].b+s[min(i-1,w)];
	}
	
	for(int i=1;i<Q;i++){
		cout<<as[i]<<' ';
	}cout<<as[Q]<<'\n';
//	cout<<'\n';
}

struct lian{
	int pr,nxt;
}e[500005];
void solve2(){
	for(int j=1;j<=Q;j++){int nw=-1;
		cin>>q[j].b>>q[j].y>>q[j].r;
		for(int i=1;i<=n;i++){
			e[i].pr=i-1; e[i].nxt=i+1; //e[i].id=i;
			
			if(nw==-1 && q[j].y < p[i].x){
				q[j].r -= p[i].x - q[j].y;
				nw=i;
			}
		}
		
		if(nw==-1){
			if(j==Q) cout<<q[j].b;
			else cout<<q[j].b<<' ';
			continue;
		}
		
		bool op=1,f=0;//int t=10;
		while(q[j].r >=0 ){
//			cout<<nw<<' '<<r[j]<<'\n';
			if(nw==0||nw==n+1) break;
			if(op){//rignt
				if(p[nw].a <= q[j].b){
					q[j].b +=p[nw].a;
					e[ e[nw].pr ].nxt = e[nw].nxt;
					e[ e[nw].nxt ].pr = e[nw].pr;
					q[j].r -= abs(p[e[nw].nxt].x - p[nw].x);
					nw=e[nw].nxt;
					f=0;
				}
				else{
					q[j].r -= abs(p[nw].x - p[ e[nw].pr ].x);
					nw=e[nw].pr;op=0;
					if(f==1) break;
					else f=1;
				}
			}
			else{
				if(p[nw].a <= q[j].b){
					q[j].b +=p[nw].a;
					q[j].r -= abs(p[nw].x - p[ e[nw].pr ].x);
					
					e[ e[nw].pr ].nxt = e[nw].nxt;
					e[ e[nw].nxt ].pr = e[nw].pr;
					nw=e[nw].pr;
					f=0;
				}
				else{
					q[j].r -= abs(p[ e[nw].nxt ].x - p[nw].x);
					nw=e[nw].nxt;op=1;
					if(f==1) break;
					else f=1;
				}
			}
		}
		if(j==Q) cout<<q[j].b;
		else cout<<q[j].b<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>p[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>p[i].x;
	}
	
	if(15<=C&&C<=17){
		solve1();
	}
	else if(C<=9){
		solve2();
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}

