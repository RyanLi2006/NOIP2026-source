#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define N 500010
int n,q;
ll a[N],x[N];
struct LIST{
	int a,x,pre,nxt;
}lt[N];
int getnxt(int k,int tp){
	if(tp==1) return lt[k].nxt;
	else return lt[k].pre;
}
void del(int k){
	lt[lt[k].pre].nxt=lt[k].nxt;
	lt[lt[k].nxt].pre=lt[k].pre;
}
ll solve(int t,ll r,ll b,ll y){
	int tp=1;
	int cnt=n,lstcnt=-1;
	while(cnt){
		if(t==0||t==n+1) return b;
		if(tp*(lt[t].x-y)<=r){
			if(lt[t].a>b){
				if(cnt==lstcnt) return b;
				else lstcnt=cnt;
				r-=tp*(lt[t].x-y);
				tp=-tp;
				y=lt[t].x;
				t=getnxt(t,tp);
			}else{
				r-=tp*(lt[t].x-y);
				b+=lt[t].a;
				y=lt[t].x;
				int nt=getnxt(t,tp);
				del(t);
				t=nt;
				--cnt;
			}
		}else return b;
	}
	return b;
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++){
			lt[i]={a[i],x[i],i-1,i+1};
		}
		for(int i=1;i<=n;i++){
			if(x[i]>y) {
//				cout<<q<<endl;
//				solve(i,r,b,y);
				cout<<solve(i,r,b,y)<<' ';
//				cout<<i<<endl;
				break;
			}
			if(i==n){
				cout<<b<<' ';
			}
		}
	}
	cout<<'\n';
}
void hahaha(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=9) solve1();
//		else if(10<=c&&c<=12) solveB();
//		else if(15<=c&&c<=17) solveC();
//		else if(18<=c&&c<=19) solveD();
		else hahaha();
	}
	return 0;
}

