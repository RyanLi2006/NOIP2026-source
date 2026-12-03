#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c;
int n,q,a[N],x[N];
map<int,int>mp,nw,era;
struct QU{
	int b,pos,r,id;
}qr[N];
bool cmp(const QU& s1,const QU& s2){
	return s1.b<s2.b;
}
void subA(){
	for(int i=1;i<=q;i++){
		nw=mp;
		era.clear();	
		int p=qr[i].pos,now=qr[i].b,dir=1;
		for(int j=1;j<=qr[i].r;j++){
			p+=dir;
			if(p>x[n]||p<x[1])	break;
			if(mp.count(p)&&!era.count(p)){//have
				if(now>=mp[p]){
					now+=mp[p];
					era[p]=1;
				}
				else	dir=-dir;
			}
		}
		cout<<now;
		if(i!=q)	cout<<" ";
	}
	cout<<"\n";
}
void subC(){
	vector<int>sum(n+5,0),ans(q+5,0);
	for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+a[i];
	
	sort(qr+1,qr+q+1,cmp); 
	
	int now=1;
	for(int i=1;i<=q;i++){
		while(now<n&&a[now+1]-sum[now]<=qr[i].b)	now++;
		int w=upper_bound(x+1,x+n+1,qr[i].pos+qr[i].r)-x;
		int tr=min(w,min(now,n));
		ans[qr[i].id]=sum[tr];
	}
	for(int i=1;i<=q;i++)	cout<<ans[i]<<" ";
	cout<<"\n"; 
}
void init(){
	mp.clear();nw.clear();era.clear();
}
void solve(){	
	cin>>n>>q;
	init();
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		mp[x[i]]=a[i];
	}
	for(int i=1;i<=q;i++){
		cin>>qr[i].b>>qr[i].pos>>qr[i].r;
		qr[i].id=i;
	}
	if(c==1||(4<=c&&c<=6))	return subA(),void();
	if(15<=c&&c<=17)	return subC(),void();
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;cin>>c>>T;
	while(T--)	solve();
	return 0;
}
