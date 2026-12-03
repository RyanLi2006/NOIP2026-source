#include<bits/stdc++.h>
#define int long long
using namespace std;
bool vis[100010];
int a,b,su[100010],cnt,tot;
int ans;
struct node{
	int p,t;
}pos[110];
void init(){
	for(int i=2;i<=100000;i++){
		if(vis[i])continue;
		su[++cnt]=i;
		for(int j=2;j<=100000/i;j++){
			vis[i*j]=1;
		}
	}
	return;
}
void dfs(int step,int nw){
	if(step==tot+1){
		int g=nw;
		if(nw<a)nw=(a/nw)*nw;
		if(nw<a)nw+=g;
		int x=nw-a;
		int sum=(a+x)*(b+x)/(__gcd(a+x,b+x));
		if(sum<ans)ans=sum;
		return;
	}
	dfs(step+1,nw);
	for(int i=1;i<=pos[step].t;i++){
		int x=pow(pos[step].p,i);
		dfs(step+1,nw*x);
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	int id,T;
	cin>>id>>T;
	init();
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int h=b-a;
		tot=0;
		for(int i=1;i<=cnt;i++){
			if(h%su[i]==0){
				tot++;
				pos[tot].t=0;
				pos[tot].p=su[i];
			}
			while(h%su[i]==0){
				pos[tot].t++;
				h/=su[i];
			}
			if(h==1)break;
		}
		if(h!=1){
			tot++;
			pos[tot].p=h;
			pos[tot].t=1;
		}
		ans=a*b/(__gcd(a,b));
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
