#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll testid,Q;
ll n,q;
ll a[N],pos[N];
ll pre[N];
struct Quetion{ ll p,st,tim; }que[N];
//===========================================================
void solve_normal(){
	for(int i=1;i<=q;i++){
		ll l=0,r=n+1,mid=0;
		while(l+1<r){
			mid=(l+r)>>1;
			if(pos[mid]>que[i].st) r=mid;
			else l=mid;
		}
		ll L=l,R=r,dir=1,now=que[i].st,used=0,los=0;
		while(1){
//			cout<<"!!"<<L<<' '<<R<<' '<<dir<<' '<<now<<' '<<q[i].p<<'\n'
			if(los>=2) break;
			if(dir==1){
				if(R>n) break;
				used+=(pos[R]-now); now=pos[R];
				if(used>que[i].tim) break;
				if(a[R]>que[i].p) dir=0,++los;
				else que[i].p+=a[R],++R,los=0;
			} else{
				if(L<1) break;
				used+=(now-pos[L]); now=pos[L];
				if(used>que[i].tim) break;
				if(a[L]>que[i].p) dir=1,++los;
				else que[i].p+=a[L],--L,los=0;
			}
		} cout<<que[i].p;
		if(i!=q) cout<<' ';
	} cout<<'\n';
}
void solveC(){
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) a[i]=a[i]-pre[i-1],a[i]=max(a[i],a[i-1]);
	for(int i=1;i<=q;i++){
		ll l=0,r=n+1,mid=0;
		while(l+1<r){
			mid=(l+r)>>1;
			if(a[mid]>que[i].p) r=mid;
			else l=mid;
		} 
		ll goal=l;
		l=0,r=goal+1,mid=0;
		while(l+1<r){
			mid=(l+r)>>1;
			if(pos[mid]-que[i].st>que[i].tim) r=mid;
			else l=mid; 
		} goal=l;
		cout<<que[i].p+pre[goal];
		if(i!=q) cout<<' ';
	} cout<<'\n';
}
//===========================================================
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave5.in","r",stdin);
//	freopen("ans.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>testid>>Q;
//	ll tot=0,cs=0;
	while(Q--){
		cin>>n>>q;
//		tot+=q; ++cs;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=1;i<=q;i++) cin>>que[i].p>>que[i].st>>que[i].tim;
		if(testid>=15&&testid<=17) solveC();
		else solve_normal();
//		if(tot>=427){
//			cout<<"!!"<<cs<<'\n'; 
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;i++) cout<<a[i]<<' '; 
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<pos[i]<<' '; 
//			cout<<'\n';
//			for(int i=1;i<=q;i++) cout<<que[i].p<<' '<<que[i].st<<' '<<que[i].tim<<'\n';
//			break;
//		}
	} //cout<<tot<<'\n';
	return 0;
}
