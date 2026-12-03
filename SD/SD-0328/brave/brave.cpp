#include<bits/stdc++.h>
#define endl "\n"
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const ll inf=2e18+5;
const int mod=1e9+7;
const int N=5e5+5;
ll a[N],x[N],f[N],pre[N];
struct question{
	int b,y,r,id;
}qus[N];


//function
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	a[0]=-inf;
	a[n+1]=inf;
	while(q--){
		ll b,y,time;
		cin>>b>>y>>time;
		int id=lower_bound(x+1,x+1+n,y)-x;
		int l=id-1,r=id;
		int cx=1;//1向右走 0向左走 
		time-=x[id]-y;
		while(time>=0){
			if(a[l]>b && a[r]>b)break;
			if(cx==1 && r<=n){
				if(b>=a[r]){
					b+=a[r];
					r++;
				}
				else cx=0;
				if(cx==1)time-=x[r]-x[r-1];
				else time-=x[r]-x[l];
			}
			else if(cx==0 && l>=1){
				if(b>=a[l]){
					b+=a[l];
					l--;
				}
				else cx=1;
				if(cx==0)time-=x[l+1]-x[l];
				else time-=x[r]-x[l];
			}
			else break;
		}
		cout<<b<<' ';
	}
	cout<<endl;
	
	return ;
}
void solve1(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	pre[0]=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	pre[n+1]=pre[n];
	for(int i=1;i<=n;i++)f[i]=a[i]-pre[i-1];
	for(int i=2;i<=n;i++)f[i]=max(f[i],f[i-1]);
	f[n+1]=inf;
	while(q--){
		ll b,y,time;
		cin>>b>>y>>time;
		int idx=upper_bound(x+1,x+1+n,y+time)-x-1;//能到达的最右点 
		int ida=upper_bound(f+1,f+1+n,b)-f-1;
		cout<<b+pre[min(idx,ida)]<<' ';
	}
	cout<<endl;
}
bool cmp(question a,question b){
	if(a.b==b.b)return a.r<b.r;
	return a.b<b.b;
}
void solve2(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>qus[i].b>>qus[i].y>>qus[i].r;
	for(int i=1;i<=q;i++)qus[i].id=i;
	sort(qus+1,qus+1+q,cmp);
	
	int start=qus[1].y;
}




int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	//直接模拟这个过程是O(nq)的吧 28pts
	//特殊性质C也是好做的 40pts
	//这题该不会只有绿吧
	//最终吃掉的一定是一个区间
	
	int c,t;
	cin>>c>>t;
	
	if(c>=15 && c<=17){
		while(t--)solve1();
	}
	else if(c==18 || c==19){
		while(t--)solve2();
	}
	else while(t--)solve();
	

	return 0;
}
