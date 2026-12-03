#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
int c,t;
int x,y,cnt,cur;
int f(int u,int v){
	if(u%v==0) return u;
	return (u/v+1)*v;
}
void solve(int now){
	int nx=f(x,now),ny=f(y,now);
	int curans=nx/now;
	cnt=min(cnt,curans*ny);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		cnt=INF;
		if(x>y) swap(x,y);
		cur=y-x;
		if(cur==0){
			cout<<x<<endl;
			continue;
		}
		for(int i=1;i*i<=cur;i++){
			if(cur%i==0){
				solve(i); 
				solve(cur/i);
			}
		}
		cout<<cnt<<endl;
	}
} 
//last dance 
