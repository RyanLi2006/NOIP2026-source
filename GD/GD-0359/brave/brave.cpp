#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 200100;
int c,T,n,q,a[N],x[N],pre[N];
int maxa;
struct que{
	int b,y,r;
	int id;
}p[N];
int ans[N];
bool cmp(que a,que b){
	return a.b<b.b;
}
int find(int y){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(y>x[mid]) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int findr(int tim,int now,int y){
	int l=now+1,r=n,res=now;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]-y<=tim) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int findl(int tim,int now,int y){
	int l=1,r=now-1,res=now;
	while(l<=r){
		int mid=l+r>>1;
		if(y-x[mid]<=tim) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		maxa=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxa=max(maxa,a[i]);
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15 && c<=17){
			for(int i=1;i<=q;i++){
				cin>>p[i].b>>p[i].y>>p[i].r;
				p[i].id=i;
			}
			sort(p+1,p+1+q,cmp);
			int ri=0;
			for(int i=1;i<=q;i++){
				while(ri<n && a[ri+1]<=p[i].b+pre[ri]) ri++;
				int res=findr(p[i].r,0,p[i].y);
				ans[p[i].id]=p[i].b+pre[min(ri,res)];
			}
			for(int i=1;i<=q;i++){
				cout<<ans[i];
				if(i<q) cout<<' ';
			}
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++){
			int b,y,r; cin>>b>>y>>r;
			int ri=find(y);
			int le=ri+1,tim=0;
			int now=1;
			while(tim<=r){
				if(b<a[ri+1] && b<a[le-1]) break;
				if(now==1){
					if(ri==n) break;
					tim+=(x[ri+1]-y);
					y=x[ri+1];
					if(tim>r) break;
					if(b>=a[ri+1]) ri++,b+=a[ri];
					else now=-1;
				}else{
					if(le==1) break;
					tim+=(y-x[le-1]);
					y=x[le-1];
					if(tim>r) break;
					if(b>=a[le-1]) le--,b+=a[le];
					else now=1; 
				}
				if(b>maxa){
					if(now==1){
						int res=findr(r-tim,ri,y);
						b+=pre[res]-pre[ri];
					}
					else{
						int res=findl(r-tim,le,y);
						b+=pre[le-1]-pre[res-1];
					}
					break;
				}
			}
			cout<<b;
			if(i<q) cout<<' ';
		}cout<<'\n';
	}
	return 0;
}
/*
a,b性质显然的
c性质整个线段树二分 哦好像离线一下都不用上数据结构 
60分性价比极高 
我今年再也不冲正解了 唉sale 
*/

/*
电脑卡飞了 开个大样例要开2min 
fc了一辈子 
*/

/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
