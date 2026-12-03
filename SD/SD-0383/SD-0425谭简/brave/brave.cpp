#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T;
int n,q;
struct node{
	int a,x;
}m[N];
bool cmp(node xx,node yy){
	return xx.x<yy.x;
}
int Binary(int xx){//第一个大于等于xx的 
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(m[mid].x>=xx) r=mid;
		else l=mid+1;
	}
	return l;
}
void solveA(){
	sort(m+1,m+n+1,cmp);
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int now=y,fx=1;
		while(r--){
			now+=fx;
			int x=Binary(now);
			if(m[x].x!=now) continue;
			if(m[x].a<=b) b+=m[x].a;
			else fx=-fx; 
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
struct query{
	int b,y,r,id;
}t[N];
bool cmp1(query xx,query yy){
	return xx.b<yy.b;
}
bool cmp2(query xx,query yy){
	return xx.y+xx.r<yy.y+yy.r;
}
int ans[N];
void solveC(){
	for(int i=1;i<=q;i++){
		cin>>t[i].b>>t[i].y>>t[i].r;
		t[i].id=i;
	}
	sort(t+1,t+q+1,cmp1);
	int sum=0,p=1;
	for(int i=1;i<=n;i++){
		while(m[i].a-sum>t[p].b){
			ans[t[p].id]=sum+t[p].b;p++;
		}
		sum+=m[i].a;
	}
	for(int i=p;i<=q;i++) ans[t[i].id]=sum+t[i].b;
	sort(t+1,t+q+1,cmp2);
	sum=0,p=1;
	for(int i=1;i<=n;i++){
		while(t[p].y+t[p].r<m[i].x){
			ans[t[p].id]=min(ans[t[p].id],sum+t[p].b);p++;
		}
		sum+=m[i].a;
	}
	for(int i=p;i<=q;i++) ans[t[i].id]=min(ans[t[i].id],sum+t[p].b);
	for(int i=1;i<=q;i++){
		cout<<ans[i]<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>m[i].a;
	for(int i=1;i<=n;i++) cin>>m[i].x;
	if((c>=1&&c<=2)||(c>=4&&c<=6)) solveA();
	else solveC();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
