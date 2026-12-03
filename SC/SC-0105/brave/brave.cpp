#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
#define endl '\n'
int c,T,n,q;
bool flag=0;
int a[N],x[N];
struct LL{
	int aa,xx,pre,nxt;
};
void hdl(){
	vector<LL> lis;
	for(int i=1;i<=n;i++){
		LL tmp;
		tmp.aa=a[i];tmp.xx=x[i];
		tmp.nxt=tmp.pre=-1;
		if(i>1)tmp.pre=i-2;
		if(i<n)tmp.nxt=i;
		lis.push_back(tmp);
	}
	int b,y;ll r;cin>>b>>y>>r;
	int now=y,togo=upper_bound(x+1,x+1+n,y)-x-1,dir=1;
	ll ans=b;
	int def=0;
	while(true){
		if(togo==-1||togo>=n)break;
		if(abs(now-lis[togo].xx)>r)break;
		if(def==2)break;
		r-=abs(now-lis[togo].xx);
		now=lis[togo].xx;
		if(ans>=lis[togo].aa){
			def=0;
			ans+=lis[togo].aa;
			if(lis[togo].nxt!=-1)lis[lis[togo].nxt].pre=lis[togo].pre;
			if(lis[togo].pre!=-1)lis[lis[togo].pre].nxt=lis[togo].nxt;
		}else dir^=1,def++;
		if(dir)togo=lis[togo].nxt;
		else togo=lis[togo].pre;
	}
	if(flag)cout<<" ";
	cout<<ans;
}
void solve1(){
	while(q--){
		hdl();
		flag=1; 
	}
}
ll sf[N],pf[N];
ll res[N];
vector<pair<ll,int> > qry[35][N];
void solve2(){
	sf[n+1]=0;
	for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i];
	for(int i=1;i<=n;i++)pf[i]=pf[i-1]+a[i];
	for(int i=1;i<=q;i++){
		int b,y;ll r;cin>>b>>y>>r;
		if(b>=30){
			int st=upper_bound(x+1,x+1+n,y)-x,ed=upper_bound(x+1,x+1+n,r+y)-x;
			res[i]=sf[st]-sf[ed]+b;
		}else{
			int pos=upper_bound(x+1,x+1+n,y)-x;
			if(pos>n){
				res[i]=b;
				continue;
			}
			if(r<(x[pos]-y)){
				res[i]=b;
				continue;
			}
			qry[b][pos].push_back(make_pair(r-(x[pos]-y),i));
		}
	}
	for(int b=1;b<30;b++){
		for(int i=1;i<=n;i++){
			if(!qry[b][i].size())continue;
//			cout<<b<<" "<<i<<" "<<qry[b][i].size()<<endl;
			sort(qry[b][i].begin(),qry[b][i].end());
			int j=0;
			ll att=b,pos=x[i],tim=0;
			int dir=1,togo[2]={i-1,i},def=0,vic=0;
			while(true){
				if(togo[dir]==0||togo[dir]==n+1||def==2){
					while(j<qry[b][i].size()){
						res[qry[b][i][j].second]=att;
						j++;
					}
					break;
				}	
				while(j<qry[b][i].size()&&tim+abs(x[togo[dir]]-pos)>qry[b][i][j].first){
					res[qry[b][i][j].second]=att;
					j++;
				}
				if(j==qry[b][i].size())break;
//				cout<<j<<endl;
				tim+=abs(x[togo[dir]]-pos);
				pos=x[togo[dir]];
				if(att>=a[togo[dir]]){
					att+=a[togo[dir]];
					def=0;vic++;
					if(vic==30){
						if(dir){
							for(;j<qry[b][i].size();j++){
								ll rr=qry[b][i][j].first-tim;int idx=qry[b][i][j].second;
//								cout<<j<<" "<<rr<<" "<<idx<<endl;
								int ed=upper_bound(x+1,x+1+n,x[togo[dir]]+rr)-x;
//								cout<<n<<"ed="<<ed<<endl;
								res[idx]=att+sf[togo[dir]+1]-sf[ed];
							}
						}else{
							for(;j<qry[b][i].size();j++){
								ll rst=qry[b][i][j].first-tim;int idx=qry[b][i][j].second;
								int L=0,R=togo[dir];
								while(L<R){
									int mid=(L+R+1)/2;
//									cout<<L<<"-"<<R<<" "<<mid<<endl;
									if(x[togo[dir]]-rst<=x[mid])R=mid-1;
									else L=mid; 
								}
								res[idx]=att+pf[togo[dir]-1]-pf[L];
							}
						}
						break;
					}
					if(dir)togo[dir]++;
					else togo[dir]--;
				}else{
					def++;dir^=1;
				}
			}
			qry[b][i].clear();
		}
	}
	for(int i=1;i<=q;i++){
		if(i>1)cout<<" ";
		cout<<res[i];
	}
}
ll mn[N];
void solve3(){
	for(int i=1;i<=n;i++){
		mn[i]=max(0ll,a[i]-pf[i-1]);
		pf[i]=pf[i-1]+a[i];
		mn[i]=max(mn[i],mn[i-1]);
	}
	while(q--){
		int b,y;ll r;cin>>b>>y>>r;
		int l1=1,r1=n+1;
		while(l1<r1){
			int mid=(l1+r1)/2;
			if(b<mn[mid])r1=mid;
			else l1=mid+1;
		}
		l1--;
		int l2=upper_bound(x+1,x+1+n,r+y)-x;
		l2--;
		if(flag)cout<<" ";
		cout<<pf[min(l1,l2)]+b;
		flag=1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		flag=0;
		if(c<=9)solve1();
		else if(c<=12)solve2();
		else if(c>=15&&c<=17)solve3();
		cout<<endl;
	}
	return 0;
}