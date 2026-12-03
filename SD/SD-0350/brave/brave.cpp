#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define fr first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int N=5e5+615;
struct qry{
	int b,y,r;
}p[N];
int n,q,e[N],top;
pii ms[N];
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>ms[i].second;
	for(int i=1;i<=n;i++)cin>>ms[i].first;
	for(int i=1;i<=q;i++){
		cin>>p[i].b>>p[i].y>>p[i].r;
		ms[n+i]={p[i].y,0};
	}
	sort(ms+1,ms+n+q+1);
	for(int o=1;o<=q;o++){
		int b=p[o].b,y=p[o].y,r=p[o].r;
		top=0;
		bool d=1,liml=0,limr=0;
		pii find={y,0};
		int id=lower_bound(ms+1,ms+n+q+1,find)-ms,tmp=b;
		int L=id,R=id;
		if(id>=n+q){
			cout<<b<<' ';
			continue;
		}
		while(r>0){
			if(limr||liml)break;
			if(b<ms[L-1].sc&&b<ms[R+1].sc)break;
			if(d){
				while(ms[R+1].sc<=tmp&&R+1<=n+q){
					R++;tmp+=ms[R].sc;e[++top]=R;
				}
				if(R!=n+q)d^=1;
				else limr=1;
			}else{
				while(ms[L-1].sc<=tmp&&L-1>=1){
					L--;tmp+=ms[L].sc;e[++top]=L;
				}
				if(L!=1)d^=1;
				else liml=1;
			}
		}
		for(int i=1;i<=top;i++){
			int dis=abs(ms[e[i]].fr-(i==1?y:ms[e[i-1]].fr));
			if(r>=dis){
				b+=ms[e[i]].sc;
				r-=dis;
			}else break;
		}
	//	for(int i=1;i<=top;i++)cout<<e[i]<<' ';cout<<"qwq"<<'\n';
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(;t;t--){
		solve1();
	}
	return 0;
}
