#include<bits/stdc++.h>
#define sjh0626s return
#define code 0
#define ll long long
#define int ll
#define PII pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
const int N=5e5+10,Q=5e5+10;
int T=1,c,n,q,a[N],x[N],b,y,r,s[N],mx[N];
set<PII>st,tmp;
struct node{
	int b,y,r;
}ask[Q];
void solve(){
	cin>>n>>q;
	st.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		mx[i]=max(mx[i-1],a[i]-s[i-1]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		st.emplace(x[i],a[i]);
	}
	x[n+1]=2e15;
	st.emplace(-2e15,1e15);
	st.emplace(2e15,1e15);
	if(15<=c&&c<=17){
//		bool isinit=0;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int ind=upper_bound(x+1,x+n+1,y+r)-x-1;
			int far=upper_bound(mx+1,mx+ind+1,b)-mx-1;
			cout<<b+s[far]<<" \n"[i==q];
		}
		return;
	}
	tmp=st;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		st=tmp;
		int dir=1;
		PII monster;
		int cnt=0;
		while(r){
			if(st.size()==2)break;
			if(dir==-1){
				monster=*prev(st.upper_bound({y,0}));
				if(y-monster.first>r)break;
			}
			else{
				monster=*st.upper_bound({y,2e9});
				if(monster.first-y>r)break;
			}
			r-=abs(monster.first-y);
			y=monster.first;
//			cout<<monster.first<<"|"<<b<<"|"<<y<<"|"<<dir<<" ";
			if(b>=monster.second){
				b+=monster.second;
				st.erase(monster);cnt=0;
			}
			else dir=-dir,cnt++;
//			cerr<<b<<" "<<cnt<<"\n";
			if(cnt==2)break;
		}
//		cerr<<i<<"\n";
//		cout<<b<<"\n";
		cout<<b<<" \n"[i==q];
	}
//	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	sjh0626s code;
}
//48pts