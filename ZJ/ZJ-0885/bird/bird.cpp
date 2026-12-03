#include<bits/stdc++.h>
#define ll long long
#define mo 1000000007
#define ext 127
#define ull unsigned long long
using namespace std;
ll pws[6009],pwd[6009];
ll pw(int x){
	return pwd[x/6000]*pws[x%6000]%mo;
}
struct fr{
	int a[8],sum;
	ull has;
};
int n,p,f[10009];
void cal(fr &x){
	x.has=x.sum=0;
	for(int i=1;i<=n;i++)x.has=x.has*ext+x.a[i],x.sum+=x.a[i];
}
queue<fr>q;
unordered_map<ull,bool>mp;
ll ans=0;
void bfs(){
	fr ni;
	for(int i=1;i<=n;i++)ni.a[i]=f[i];
	cal(ni);
	mp[ni.has]=1;
	q.push(ni);
	while(!q.empty()){
		fr u=q.front();
		q.pop();
		ans+=pw(u.sum);
		ans%=mo;
		for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			for(int k=i;k<=j;k++){
				fr v=u;
				for(int x=i;x<=j;x++)v.a[x]=k;
				cal(v);
				if(mp.find(v.has)!=mp.end())continue;
				else q.push(v);
				mp[v.has]=1;
			}
	}
}
void work(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>f[i];
	ans=0;
	pws[0]=pwd[0]=1;
	for(int i=1;i<=6000;i++)pws[i]=pws[i-1]*p%mo;
	pwd[1]=pws[6000];
	for(int i=2;i<=6000;i++)pwd[i]=pwd[i-1]*pwd[1]%mo;
	bfs();
	cout<<ans<<'\n';
	mp.clear();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cll,t;
	cin>>cll>>t;
	while(t--){
		work();
	}
	return 0;
}
