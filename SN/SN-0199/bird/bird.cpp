#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=5e3+10,M=10;
constexpr ll P=1e9+7;
int c,T,n,a[N];
ll p,w,ans;
struct state{
	int a[M];
	bool operator<(const state S)const{
		for(int i=0;i<n;i++){
			if(a[i]!=S.a[i])return a[i]<S.a[i];
		}
		return 0;
	}
}tp,now;
using qwq=set<state>::iterator;
set<state> vis;
queue<state> q;
inline void solve1(){
	ans=0;
	for(int i=0;i<n;i++)tp.a[i]=a[i];
	set<state>().swap(vis),vis.insert(tp),q.push(tp);
	while(!q.empty()){
		tp=q.front(),q.pop();
		for(int i=0;i<n;i++){
			for(int j=i;j<n;j++){
				for(int k=i;k<=j;k++){
					now=tp;
					for(int l=i;l<=j;l++)now.a[l]=k;
					if(!vis.count(now))vis.insert(now),q.push(now);
				}
			}
		}
	}
	for(qwq it=vis.begin();it!=vis.end();it++){
		now=(*it),w=1;
		for(int i=0;i<n;i++){
		    for(int j=0;j<=now.a[i];j++)w=(w*p)%P;
		}
		ans=(ans+w)%P;
	}
	cout<<ans<<'\n';
	return;
}
inline void solve(){
	cin>>n>>p;
	for(int i=0;i<n;i++)cin>>a[i],a[i]--;
	if(n<=6)solve1();
	return;
}
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//ruhedabiaozhaoguilv?
//angry...
