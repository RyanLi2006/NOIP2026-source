#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long
#define cin FRead 
int n,q;
int a[500050];
int accm[500050];
bool vis[500050];
int m[500050];
int x[500050];
int c;

struct fff{};

fff& operator>>(fff& ff,int& x){
	char ch=getchar();
	while(ch<=' ' || ch>'9')ch=getchar();
	int f=1;
	if(ch=='-')f=-1,ch=getchar();
	x=0;
	while(ch>='0' && ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	x=x*f;
	return ff;
}

fff FRead;

void do_it(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	if(c>=15 && c<=17){
		vector<pair<int,int> > vec;
		int maxdelt=0;
		for(int i=1;i<=n;i++){
			maxdelt=max(maxdelt,a[i]-accm[i-1]);
			vec.push_back(make_pair(maxdelt,-i));
			accm[i]=accm[i-1]+a[i];
		}
		vec.push_back(make_pair(0x3f3f3f3f3f3f3f3f,-n-1));
		sort(vec.begin(),vec.end());
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			r-=(x[1]-y);
			if(r<0){
				cout<<b<<' ';
				continue;
			}
			int pos=upper_bound(vec.begin(),vec.end(),make_pair(b,0x3f3f3f3f3f3f3f3f))-vec.begin();
			int ed=-vec[pos].second-1;
			if(x[ed]-x[1]<=r)cout<<b+accm[ed]<<' ';
			else{
				int pos2=upper_bound(x+1,x+1+n,r+a[1])-x-1;
				cout<<b+accm[pos2]<<' ';
			}
		}
		cout<<endl;
		return;
	}
	a[0]=a[1];
	a[n+1]=a[n];
	for(int i=1;i<=n;i++){
		vis[i]=false;
		m[i]=0;
	}
	while(q--){
		for(int i=1;i<=n;i++){
			vis[i]=false;
			m[i]=0;
		}
		int b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		int pos=lower_bound(x+1,x+1+n,y)-x;
		r-=x[pos]-y;
		int dir=1;
		while(r>=0){
			if(pos==0 && dir==0){
				break;
			}
			if(pos==n+1 && dir==1){
				break;
			}
			if(m[pos]==b){
				break;
			}
			m[pos]=max(m[pos],b);
			if(vis[pos]){
				if(dir==1)pos++,r-=(x[pos]-x[pos-1]);
				else pos--,r-=(x[pos]-x[pos-1]);
				continue;
			}
			if(b>=a[pos]){
				b+=a[pos];
				vis[pos]=true;
				if(dir==1)pos++,r-=(x[pos]-x[pos-1]);
				else pos--,r-=(x[pos+1]-x[pos]);
			}
			else{
				dir=1-dir;
				if(dir==1)pos++,r-=(x[pos]-x[pos-1]);
				else pos--,r-=(x[pos+1]-x[pos]);
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		do_it();
	}
	return 0;
}
