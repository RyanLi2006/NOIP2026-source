#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9;
const int inf=1e17;
int cid,T,n,q,a[N],x[N],pos[N],sum[N];
struct node{
	int ps,val,lim,wn,ls;
};
vector <node> vec;
vector <int> vc[N],vc2[N];
int nid;
int fnt(int ps){
	return lower_bound(x,x+n+2,ps)-x;
}
int fpr(int ps){
	return upper_bound(x,x+n+2,ps)-x-1;
}
inline int abs(int a,int b){
	return a>b?a-b:b-a;
}
int ct;
void solve(){
	cin>>n>>q;
	for(int i=0;i<=n+1;i++) vc[i].clear(),vc2[i].clear();
	vec.clear();
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
//	ct++;
//	if(ct==600){
//		cerr<<n<<' '<<q<<'\n';
//		for(int i=1;i<=n;i++) cerr<<a[i]<<' ';cerr<<'\n';
//		for(int i=1;i<=n;i++) cerr<<x[i]<<' ';cerr<<'\n';
//		for(int i=1;i<=q;i++){
//			int b,y,r;
//			cin>>b>>y>>r;
//			cerr<<b<<' '<<y<<' '<<r<<'\n';
//		}
//		exit(0);
//	}
	a[0]=a[n+1]=inf;
	x[0]=-inf;x[n+1]=inf;
	nid=0;
	for(int i=0;i<=n+1;i++) pos[i]=0;
	for(int i=n+1;i>=1;i--){
		int j=i-1,val=a[i-1],lim=a[i];
		while(val<lim){
			vec.emplace_back(node{i,val,lim,pos[j],0});
			pos[j]=nid;
			vc[j].emplace_back(nid);
			nid++;
			j--;
			val+=a[j];
		}
	}
	for(int i=0;i<=n+1;i++) pos[i]=0;
	for(int i=0;i<=n;i++){
		int j=i+1,val=a[i+1],lim=a[i];
		int k=vc[i+1].size()-1;
		while(val<lim){
			while(vec[vc[i+1][k]].val<val) k--;
			vec.emplace_back(node{i,val,lim,pos[j],vc[i+1][k]});
			pos[j]=nid;
			vc2[j].emplace_back(nid);
			nid++;
			j++;
			val+=a[j];
		}
	}
	int bk=0;
	for(int i=n+1;i>=1;i--){
		int j=i-1,val=a[i-1],lim=a[i];
		int k=vc2[i-1].size()-1;
		while(val<lim){
			while(vec[vc2[i-1][k]].val<val) k--;
			vec[bk].ls=vc2[i-1][k];
			bk++;
			j--;
			val+=a[j];
		}
	}
	//for(int i=0;i<nid;i++) cout<<vec[i].ps<<' '<<vec[i].val<<' '<<vec[i].lim<<' '<<vec[i].wn<<' '<<vec[i].ls<<'\n';
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int ps=fnt(y);
		if(x[ps]-y>r){
			cout<<b<<' ';
			continue;
		}
		int st;
		if(b<a[ps]){
			r-=x[ps]-y;
			if(x[ps]-x[ps-1]>r||a[ps-1]>b){
				cout<<b<<' ';
				continue;
			}
			st=vc2[ps-1].back();
			if(x[ps]-x[vec[st].ps]>r){
				cout<<b+sum[ps-1]-sum[fnt(x[ps]-r)-1]<<' ';
				continue;
			}
			r-=x[ps]-x[vec[st].ps];
		}
		else {
			st=vc[ps].back();
			if(x[vec[st].ps]-y>r){
				cout<<b+sum[fpr(y+r)]-sum[ps-1]<<' ';
				continue;
			}
			r-=x[vec[st].ps]-y;
		}
		bool lt=1;
		int ltv=0;
		while(1){
			if(vec[st].val+b>=vec[st].lim){
				lt=1;
				int nw=vec[st].wn;
				int d=abs(x[vec[st].ps]-x[vec[nw].ps]);//cout<<vec[st].ps<<' '<<vec[st].val<<' '<<fpr(vec[st].ps+r)<<'\n';
				if(d>r){
					if(vec[st].ps<vec[nw].ps) cout<<b+vec[st].val+sum[fpr(x[vec[st].ps]+r)]-sum[vec[st].ps-1]<<' ';
					else cout<<b+vec[st].val+sum[vec[st].ps]-sum[fnt(x[vec[st].ps]-r)-1]<<' ';
					break;
				}
				r-=d;
				st=nw;
			}
			else {
				if(!lt&&vec[st].val==ltv){
					cout<<b+vec[st].val<<' ';
					break;
				}
				lt=0;
				ltv=vec[st].val;
				int nw=vec[st].ls;
				int d=abs(x[vec[st].ps]-x[vec[nw].ps]);
				if(d>r){
					if(vec[st].ps<vec[nw].ps) cout<<b+max(vec[st].val,sum[fpr(x[vec[st].ps]+r)]-sum[vec[st].ps])<<' ';
					else cout<<b+max(vec[st].val,sum[vec[st].ps-1]-sum[fnt(x[vec[st].ps]-r)-1])<<' ';
					break;
				}
				r-=d;
				st=nw;
			}
			//cout<<vec[st].ps<<' '<<vec[st].val<<' '<<lt<<'\n';
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
30 2 2 2 8 1
-6 -4 -2 0 2 4
5 -1 1000
*/
