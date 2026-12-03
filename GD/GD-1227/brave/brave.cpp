#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define lc(i) ((i)<<1)
#define rc(i) ((i)<<1|1)
using namespace std;
constexpr int N=5e5+5;
int caseID;
int n,q;
ll a[N],pre[N];
int x[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int _=1;_<=q;_++){
		int y;
		ll b,t;
		cin>>b>>y>>t;
		int l=lower_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		int dir=1;
		while(a[l]<=b||a[r]<=b){
			if(t<0)break;
			if(dir){
				if(r>n)break;
				if(x[r]-y>t)break;
				t-=x[r]-y;
				y=x[r];
				if(a[r]>b)dir=0;
				else b+=a[r++];
			}else{
				if(l<1)break;
				if(y-x[l]>t)break;
				t-=y-x[l];
				y=x[l];
				if(a[l]>b)dir=1;
				else b+=a[l--]; 
			}
		}
		cout<<b;
		if(_!=q)cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>caseID;
	int T;cin>>T;
	while(T--)solve();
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

设当前人左边是 l，右边是 r 
那 b < a[l],a[r] 时就被卡住了 
转向次数是不是 log V 的？ 
*/
