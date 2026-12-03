#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5,inf=2e18;
int c,t,n,q,b,y,r,el,er,em,ea,nxt[2];
//           二分用变量，next
bool cx;
//朝向
struct mst{
	int a,x;
}a[N];
bool by_x(mst a,mst b){
	return a.x<b.x;
}
void go_work(){
	cin>>b>>y>>r;
	el=0;er=n-1;
	while(el<=er){
		em=(el+er)>>1;
		if(a[em].x>y)er=em-1,ea=em;
		else el=em+1,ea=el;
	}
//	cout<<ea<<"qaq\n";
	cx=1;
	nxt[0]=ea-1;
	nxt[1]=ea;
	while(nxt[cx]<n&&nxt[cx]>=0){
		ea=nxt[cx];
		r-=abs(y-a[ea].x);
//		cout<<r<<' '<<ea<<"qaq\n";
		if(r<0)break;
		y=a[ea].x;
		if(b<a[nxt[cx]].a){
			cx=!cx;
			if(nxt[cx]>=n||nxt[cx]<0)break;
			if(b<a[nxt[cx]].a)break;
		}else{
			b+=a[nxt[cx]].a;
			if(cx){
				nxt[cx]++;
				if(nxt[cx]>=n)break;
			}else{
				nxt[cx]--;
				if(nxt[cx]<0)break;
			}
		}
	}
	cout<<b;
}
void solve(){
	cin>>n>>q;
	for(int i=0;i<n;i++)cin>>a[i].a;
	for(int i=0;i<n;i++)cin>>a[i].x;
	while(q--){
		go_work();
		if(q>=1)cout<<' ';
		else cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	//依旧多测
	//注意到模拟能拿36分，够了
	while(t--)solve();
}