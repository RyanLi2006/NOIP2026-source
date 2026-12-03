#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;

typedef long long lld;
struct Node{
	lld v,p;
}a[500100];
queue<int> l,r;

void solve(){
	int n,q,id,f;
	lld s,x,t;
	cin>>n>>q;
	for(int i = 1; i <= n; i++){
		cin>>a[i].v;
	}
	for(int i = 1; i <= n; i++){
		cin>>a[i].p;
	}
	sort(a+1,a+n+1,[](Node a,Node b){
		return a.p < b.p;
	});
	a[0] = {lld(-4e18),lld(-4e18)};
	a[n+1] = {lld(4e18),lld(4e18)};
	auto find = [&](lld x){
		for(int i = 1; i <= n; i++){
			if(a[i].p >= x){
				return i;
			}
		}
		return -1;
	};
	auto abs = [](lld x){
		return x<0 ? -x : x;
	};
	while(q--){
		cin>>s>>x>>t;
		if(x > a[n].p){
			cout<<s<<' ';
			continue;
		}
		while(!l.empty()){
			l.pop();
		}
		while(!r.empty()){
			r.pop();
		}
		id = x<a[1].p ? 1 : find(x);
		if(t < abs(a[id].p-x)){
			cout<<s<<' ';
			continue;
		}
		t -= abs(a[id].p-x);
		s += (a[id].v<=s)*a[id].v;
		f = 1-(a[id].v>s);
		for(int i = id-1; i >= 1; i--){
			l.push(i);
		}
		if(a[id].v > s){
			r.push(id);
		}
		for(int i = id+1; i <= n; i++){
			r.push(i);
		}
		while(true){
			if((f ? r : l).empty()){
				break;
			}
			if(!l.empty() && !r.empty() && min(a[l.front()].v,a[r.front()].v)>s){
				break;
			}
			t -= abs(a[(f ? r : l).front()].p-a[id].p);
			id = (f ? r : l).front();
			if(t < 0){
				break;
			}
			if(a[(f ? r : l).front()].v > s){
				f = 1-f;
			}else{
				s += a[(f ? r : l).front()].v;
				(f ? r : l).pop();
			}
		}
		cout<<s<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	for(cin>>c>>T; T--; solve());
	return 0;
}