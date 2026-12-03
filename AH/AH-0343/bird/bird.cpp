#include <bits/stdc++.h>
using namespace std;
using lll=long long;
const lll N=5010;
lll C,T;
lll n,p;
lll a[N];
lll road[3];
lll ans[N],old[N];
lll answer;
lll flag[1000000];
struct Node{
	lll l,x,r;
};
vector<Node>v;
set<string>s;
lll cnt=1;
lll fpow(lll a,lll b){
	lll x=a,y=b;
	lll res=1;
	while(y){
		if (y%2==1)	res*=x;
		x*=x;
		y/=2;
	}
	return res;
}
void dfs(lll u,lll la){
	if (u==4){
		v.push_back({road[0],road[1],road[2]});
		return ;
	}
	for(lll i=la;i<=n;i++){
		road[u-1]=i;
		dfs(u+1,i);
	}
}
void ddfs(lll u){
	lll len=v.size();
	string ss="";
	for(lll i=1;i<=n;i++)	ss+=char(ans[i]+'0');
	s.insert(ss);
	if (u>len)	return ;
	for(lll i=0;i<len;i++){
		if (!flag[i]){
		lll ll=v[i].l,rr=v[i].r,xx=v[i].x;
		for(lll j=ll;j<=rr;j++){
			old[j]=ans[j];
			ans[j]=xx;
		}
		flag[i]=1;
		ddfs(u+1);
		flag[i]=0;
		for(lll j=ll;j<=rr;j++)	ans[j]=old[j];}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		memset(flag,0,sizeof(flag));
		for(lll i=1;i<=n;i++)	cin>>ans[i];
		answer=0;
		v.clear();
		s.clear();
		cnt=1;
		dfs(1,1);
		ddfs(1);
		for(string i:s){
			lll cnt=0;
			for(lll j=0;j<n;j++)
				cnt+=i[j]-'0';
			answer+=fpow(p,cnt);
		}
		cout<<answer<<'\n';
	}
	return 0;
}

