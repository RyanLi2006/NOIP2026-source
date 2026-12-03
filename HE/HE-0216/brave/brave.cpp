#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int ma=5e5+5;
struct node{
	ll dis;
	ll f;
}a[ma];
int c,t,n,q;
ll b,y,r,re,ans;
ll ze;
bool cmp(node a,node b){
	return a.dis<b.dis;
}
ll lx,rx,lf,rf,li,ri;
int we=1;
//     a[].dis  []      x  time
void dfs(ll to,ll toi,ll noi,ll tm,ll f){
	if(tm<to-noi){
		return;
	}tm-=to-noi;
	if(a[toi].f<=f){
		ans+=a[toi].f;
		if(toi+we<1||toi+we>n)return;
		if(tm==0)return;
		dfs(a[toi+we].dis,toi+we,to,tm,ans);
	}
	else{
		
		if(we==1){
			we=-1;
			if(lf>f)return;
			rx=to;rf=a[toi].f;ri=toi;
			dfs(a[li].dis,li,to,tm,f);
		}
		else{
			we=1;
			if(rf>f)return;
			lx=to;lf=a[toi].f;li=toi;
			dfs(a[ri].dis,ri,to,tm,f);
		}
	//	dfs(a[toi].dis,toi,to,tm,ans);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].f;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].dis;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;//f x time
			ans=b;
			for(int j=1;j<=n;j++){
				if(a[j].dis>y){
					lx=rx=a[j].dis;lf=rf=a[j].f;
					li=ri=j;
					we=1;
					dfs(a[j].dis,j,y,r,b);
					break;
				}
			}
			cout<<ans<<" ";
		}cout<<"\n"; 
		
	}
	return 0;
	
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
