#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+5,inf=1e18;
struct qry{
	int b,y,r,id;
	bool operator<(const qry &g)const{
		return b>g.b;
	}
}qr[N],qr2[N];
struct answer{
	int l,r;
}ans[N];
bool cmp(qry x,qry y){
	return x.y<y.y;
}
bool cmp2(qry x,qry y){
	return x.y>y.y;
}
int pre[N];
int c,T,n,q,a[N],x[N],cnt[N][3]; 
int tmpppp[N];
bool vis1[N],vis2[N];
int calc(int lx,int rx){
	int l=lower_bound(x+1,x+n+1,lx)-x-1;
	int r=upper_bound(x+1,x+n+1,rx)-x-1;
	return pre[r]-pre[l];
}
void solve(){
	priority_queue<qry> q1,q2;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) ans[i].l=-inf,ans[i].r=-inf;
	for(int i=1;i<=q;i++) cin>>qr[i].b>>qr[i].y>>qr[i].r,qr[i].id=i,tmpppp[i]=qr[i].b;
	for(int i=1;i<=q;i++) for(int j=0;j<=2;j++) cnt[i][j]=-inf;
	for(int i=1;i<=q;i++) vis1[i]=vis2[i]=0; 
	sort(qr+1,qr+q+1,cmp);
	int j=1,d=0;
	int tt=0;
	for(int i=1;i<=n;i++){
		while(qr[j].y<x[i]&&j<=q) q1.push({qr[j].b-d,qr[j].y,qr[j].r,qr[j].id}),j++;
		while(!q1.empty()&&q1.top().b+d<a[i]){
			qry tmp=q1.top();
			q1.pop();
			vis1[tmp.id]=1;
			if(x[i]-tmp.y>tmp.r) ans[tmp.id]={tmp.y,tmp.y+tmp.r};
			else{
				cnt[tmp.id][1]=x[i];
				if(2*(x[i]-tmp.y)>tmp.r) ans[tmp.id]={tmp.y,x[i]-1};
				else qr2[++tt]={calc(tmp.y,x[i]-1)+tmpppp[tmp.id],tmp.y,tmp.r-2*(x[i]-tmp.y),tmp.id};
			}
		} 
		d+=a[i];
	}
	while(!q1.empty()) ans[q1.top().id]={q1.top().y,q1.top().y+q1.top().r},vis1[q1.top().id]=1,q1.pop();
	j=tt,d=0;
	sort(qr2+1,qr2+tt+1,cmp);
	for(int i=n;i>=1;i--){
		while(qr2[j].y>x[i]&&j>=1) q2.push({qr2[j].b-d,qr2[j].y,qr2[j].r,qr2[j].id}),j--;
		while(!q2.empty()&&q2.top().b+d<a[i]){
			qry tmp=q2.top();
			vis2[tmp.id]=1;
			q2.pop();
			if(tmp.y-x[i]>tmp.r) ans[tmp.id]={tmp.y-tmp.r,cnt[tmp.id][1]-1};
			else{
				cnt[tmp.id][2]=x[i];
			}
		}
		d+=a[i];
	}
	while(!q2.empty()) ans[q2.top().id]={q2.top().y-q2.top().r,cnt[q2.top().id][1]-1},vis2[q2.top().id]=1,q2.pop();
	for(int i=1;i<q;i++){
		if(!vis2[i]){
			cout<<tmpppp[i]+calc(-inf,cnt[i][1]-1)<<' ';
		}
		else if(cnt[i][1]!=-inf&&cnt[i][2]!=-inf) cout<<tmpppp[i]+calc(cnt[i][2]+1,cnt[i][1]-1)<<' ';
		else cout<<tmpppp[i]+calc(ans[i].l,ans[i].r)<<' ';
	}
	if(!vis2[q]){
		cout<<tmpppp[q]+calc(-inf,cnt[q][1]-1)<<' ';
	}
	else if(cnt[q][1]!=-inf&&cnt[q][2]!=-inf) cout<<tmpppp[q]+calc(cnt[q][2]+1,cnt[q][1]-1);
	else cout<<tmpppp[q]+calc(ans[q].l,ans[q].r);
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
我常常追忆过去。关注luogu 1253524谢谢喵 
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
