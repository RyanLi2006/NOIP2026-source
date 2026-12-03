#include<bits/stdc++.h>
#define lon long long
#define INF 1e9+1
using namespace std;
const int T=1e5;
const int NQ=600010;
const lon AXBYR=1e15;
int cc,t;
int n,q;
lon a[600010];
lon x[600010];
lon b,y,tim;
int l,r;
int ef_wz(lon s){
	int l=0,r=n+1,mid;
	while(l<r){
		mid=l+r+1>>1;
		if(x[mid]<=s) l=mid;
		else r=mid-1;
	}
	return l;
}
int ef_wz2(lon s){
	int l=0,r=n+1,mid;
	while(l<r){
		mid=l+r>>1;
		if(x[mid]>=s) r=mid;
		else l=mid+1;
	}
	return l;
}
bool way;
bool qwq;
struct qst{
	lon b,y,tim;
	int bh;
	int maxz;
}qs[600010];
bool cmp(qst a,qst b){return a.b<b.b;}
lon qz[600010];
lon ans[600010];
lon maxz;
int w;
void solve_C(){
	while(t--){
		w=1;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=-INF;
		a[n+1]=INF;
		for(int i=1;i<=q;i++) cin>>qs[i].b>>qs[i].y>>qs[i].tim,qs[i].bh=i;
		sort(qs+1,qs+1+q,cmp);
		for(int i=1;i<=n;i++){
			while(w<=n && qs[w].b+qz[i-1]<a[i]) qs[w].maxz=i-1,w++;
			if(w>n) break;
		}
		for(;w<=q;w++) qs[w].maxz=n;
		for(int i=1;i<=q;i++){
			qs[i].maxz=min(qs[i].maxz,ef_wz(qs[i].y+qs[i].tim));
			ans[qs[i].bh]=qs[i].b+qz[qs[i].maxz];
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	if(cc==15 || cc==16 || cc==17){
		solve_C();
		return 0;
	}
	while(t--){
		maxz=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i],maxz=max(maxz,a[i]);
		qz[n+1]=qz[n];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=-INF;
		a[n+1]=INF; 
		for(int i=1;i<=q;i++){
			cin>>b>>y>>tim;
			l=ef_wz(y);
			r=l+1;
			way=1;
			qwq=0;
			while(tim>0){
				if(b>=maxz){
					if(way==1) b+=qz[ef_wz(y+tim)]-qz[r-1];
					else b+=qz[l]-qz[ef_wz2(y-tim)-1];
					break;
				}
				if(way==1){
					if(r>n) break;
					if(x[r]-y>tim) break;
					tim-=x[r]-y;
					y=x[r];
					if(b>=a[r]) b+=a[r],r++,qwq=0;
					else{
						if(qwq) break;
						way=0,qwq=1;
					}
				}else{
					if(l<1) break;
					if(y-x[l]>tim) break;
					tim-=y-x[l];
					y=x[l];
					if(b>=a[l]) b+=a[l],l--,qwq=0;
					else{
						if(qwq) break;
						way=1,qwq=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
36+12+12
ºÎÈË»ÄÃÎÓÀÏàËæ 
*/
