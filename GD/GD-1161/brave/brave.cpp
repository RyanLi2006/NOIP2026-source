#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 6e5+5;
int C,T;
int n,a[N],q,x[N];
LL pre[N],ned[N];
bool vis[N];
int find_r(int pos){
	int nxt = upper_bound(x+1,x+1+n,pos) - x;
	while(1){
		if(!vis[nxt]) return nxt;
		else nxt++;
	}
}
int find_l(int pos){
	int nxt = lower_bound(x+1,x+1+n,pos) - x - 1;
	while(1){
		if(!vis[nxt]) return nxt;
		else nxt--;
	}
}
void solve1(){
	while(q--){
		int b,y;
		LL r;
		cin>>b>>y>>r;
		LL now = 0,cnt = b;
		int pos = y;
		bool flag = 1;
		for(int i=0;i<=n+1;i++) vis[i] = 0;
		int sum = 0;
		for(int i=1;i<=n;i++){
			if(flag){
				int nxt = find_r(pos);
				if(nxt>n) break;
				now+=x[nxt]-pos;
				if(now>r) break;
				pos = x[nxt];
				if(cnt>=a[nxt]){
					cnt+=a[nxt];
					vis[nxt] = 1;
					sum = 0;
				}else{
					sum++;
					flag = 0;
				}
			}else{
				int nxt = find_l(pos);
				if(nxt==0) break;
				now+=pos-x[nxt];
				if(now>r) break;
				pos = x[nxt];
				if(cnt>=a[nxt]){
					cnt+=a[nxt];
					vis[nxt] = 1;
					sum = 0;
				}else{
					sum++;
					flag = 1;
				}
			}
			if(sum>=2) break;
		}
		cout<<cnt<<' ';
	}
	cout<<'\n';
}
void solve2(){
	while(q--){
		int b,y;
		LL r;
		cin>>b>>y>>r;
		LL now = 0,cnt = b;
		int pos = y;
		bool flag = 1;
		int id = lower_bound(x+1,x+1+n,pos) - x;
		for(int i=max(0,id-30);i<=min(n+1,id+30);i++) vis[i] = 0;
		int sum = 0;
		for(int i=1;i<=n;i++){
			if(cnt>=30){
				if(flag){
					int id = upper_bound(x+1,x+1+n,pos+r-now) - x - 1;
					cnt+=pre[id]-pre[pos];
					break;
				}else{
					int id = lower_bound(x+1,x+1+n,pos-r+now) - x;
					cnt+=pre[pos-1] - pre[id-1];
					break;
				}
			}
			if(flag){
				int nxt = find_r(pos);
				if(nxt>n) break;
				now+=x[nxt]-pos;
				if(now>r) break;
				pos = x[nxt];
				if(cnt>=a[nxt]){
					cnt+=a[nxt];
					vis[nxt] = 1;
					sum = 0;
				}else{
					sum++;
					flag = 0;
				}
			}else{
				int nxt = find_l(pos);
				if(nxt==0) break;
				now+=pos-x[nxt];
				if(now>r) break;
				pos = x[nxt];
				if(cnt>=a[nxt]){
					cnt+=a[nxt];
					vis[nxt] = 1;
					sum = 0;
				}else{
					sum++;
					flag = 1;
				}
			}
			if(sum>=2) break;
		}
		cout<<cnt<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		bool isB = 1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>30) isB = 0;
			pre[i] = pre[i-1]+a[i];
			ned[i] = a[i] - pre[i-1];
			if(ned[i]<ned[i-1]) ned[i] = ned[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(isB){
			solve2();
			continue;
		}
		if(n<=10000&&q<=10000){
			solve1();
			continue;
		}
		while(q--){
			int b,y;
			LL r;
			cin>>b>>y>>r;
			if(y<x[1]){
				int id = min(upper_bound(x+1,x+1+n,y+r)-x-1,upper_bound(ned+1,ned+1+n,b)-ned-1);
				cout<<pre[id]+b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
