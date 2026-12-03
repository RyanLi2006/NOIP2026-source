#include <bits/stdc++.h>//20-32pts
using namespace std;
typedef long long ll;
const int N=6e5+10;
struct node {
	ll a,x;
}f[N];
bool t[N];
ll n,q,b,y,r;
void solveA(){
	ll cnt=1;
	if(y<f[1].x)cnt=1;
	else for(int i=1;i<n;++i){
		if(f[i].x<y&&f[i+1].x>y){
			cnt=i+1;break;
		}
	}
	bool flag=1;
	for(ll i=y;r;){
		if(flag==1){
			i++;if(t[cnt]==0&&i==f[cnt].x)
			{
				if(b>=f[cnt].a)b+=f[cnt].a,t[cnt]=1,++cnt;
				else {flag=0,cnt--;}
			}
		}
		else{
			i--;if(t[cnt]==0&&i==f[cnt].x)
			{
				if(b>=f[cnt].a)b+=f[cnt].a,t[cnt]=1,--cnt;
				else {flag=1,cnt++;}
			}
		}
		r--;
		if(flag==1&&i>f[n].x)break;
		if(flag==0&&i<f[1].x)break;
//		cout<<f[cnt].x<<endl;
	}
	for(int i=1;i<=n;++i)t[i]=0;
	cout<<b<<" ";
	return;
}
void solveC(){
	ll l=y+r;
	for(int i=1;i<=n;++i){
		if(f[i].x>l)break;
		if(f[i].a>b)break;
		else b+=f[i].a;
	}
	cout<<b<<" ";
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		memset(f,0,sizeof(f));
		cin>>n>>q;
		for(int i=1;i<=n;++i){cin>>f[i].a;}
		for(int i=1;i<=n;++i){cin>>f[i].x;}
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			if(y>f[n].x){
				cout<<b<<' ';continue;
			}
			/*else if(c==0||c==1||c==2||c==4||c==5||c==6)*/
			if(c==15||c==16||c==17)solveC();
			else solveA();
		}
		cout<<endl;
	}
	return 0;
}
