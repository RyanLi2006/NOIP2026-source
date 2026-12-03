#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
int a[5005];
long long ans;
int tmp[15];
long long qpow(long long a,int b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int top,pos[15],topn,posn[15];
bool use[15];
struct node{
	int l,r,val,flag,pos;
}line[35];
bool check(){
	for(int i=1;i<=top;i++)
		for(int j=1;j<=topn;j++)
			if(posn[j]>=line[i].l&&posn[j]<=line[i].r)
				return 0;
	for(int i=1;i<=top;i++)
		for(int j=1;j<=top;j++){
			if(i==j) continue;
			if(line[i].flag==line[j].flag||line[i].val==line[j].val) continue;
			if(line[i].pos>=line[j].l&&line[i].pos<=line[j].r&&line[i].l<=line[j].pos&&line[j].pos<=line[i].r) return 0;
		}
	return 1;
}
map<string,bool>vis;
void dfs(int now,int sum,string s){
	if(now>n){
		if(check()){
			if(vis[s]) return ;
			vis[s]=1;
			ans=(ans+qpow(p,sum))%mod;
//			for(int i=1;i<=n;i++)
//				if(pos[i]) cout<<pos[i]<<' ';
//				else cout<<a[i]<<' ';
//			cout<<'\n';
		}
		return ;
	}
	posn[++topn]=now;
	dfs(now+1,sum+a[now],(s+" "+to_string(a[now])));
	topn--;
	for(int i=1;i<=n;i++){
		pos[now]=i;
		if(i>now) line[++top]={now,i,i,1,now};
		else line[++top]={i,now,i,0,now};
		string to=to_string(i);
		to=" "+to;
		dfs(now+1,sum+i,(s+to));
		top--;
		pos[now]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0,"");
		cout<<ans<<'\n';
		ans=0;
		vis.clear();
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

2 1 0
1 1 0
1 1 1
1 1 3
1 2 0
1 2 1
1 2 2
1 2 3
1 3 1
1 3 2
1 3 3
2 1 3
2 2 2
2 2 3
2 3 2
3 1 1
3 2 1
3 2 2
3 2 3
3 3 1
3 3 2x
3 3 3
*/
