#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+3,maxq=6e5+3;
int n,q,K,ans[maxn];
struct monster{
	int a,x,lst,nxt;
	bool operator <(const monster &o)const{
		return x<o.x;
	}
	bool operator <(const int &o)const{
		return x<o;
	}
}m[maxn];
struct query{
	int b,y,id;
	long long r;
	bool operator <(const query &o){
		if(y!=o.y) return y<o.y;
		else return r<o.r;
	}
}qry[maxq];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) ;
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>m[i].a;
		for(int i=1;i<=n;i++) cin>>m[i].x;
		for(int i=1;i<=q;i++){
			cin>>qry[i].b>>qry[i].y>>qry[i].r;
			qry[i].id=i;
		}
		sort(m+1,m+n+1);
		sort(qry+1,qry+q+1);
		int cur,fgt;
		long long clk;
		bool k;
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				if(i!=1) m[i].lst=i-1;
				if(i!=n) m[i].nxt=i+1;
			}
			k=true,fgt=qry[i].b;
			cur=lower_bound(m+1,m+n+1,qry[i].y)-m;
			if(cur>n){
				ans[qry[i].id]=qry[i].b;
				continue;
			}
			clk=abs(m[cur].x-qry[i].y);
			int cnt=0;
			while(clk<=qry[i].r){
				cnt++;
				if(cur==0 || cnt>3*n) break;
				if(m[cur].a>fgt) k=!k;
				else{
					fgt+=m[cur].a;
					m[m[cur].lst].nxt=m[cur].nxt;
					m[m[cur].nxt].lst=m[cur].lst;
				}
				if(k==1) clk+=abs(m[m[cur].nxt].x-m[cur].x),cur=m[cur].nxt;
				else clk+=abs(m[m[cur].lst].x-m[cur].x),cur=m[cur].lst;
			}
			ans[qry[i].id]=fgt;
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<"\n";
	}
	return 0;
}
