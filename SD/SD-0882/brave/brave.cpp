#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define ll long long
#define pii pair<int,int>
#define fr first
#define sc second
#define mkp make_pair
#define gtc getchar
#define ptc putchar
inline ll read(){
	ll x=0,f=1; char ch=gtc();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=gtc(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=gtc();
	return x*f;
}
void write(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) write(x/10);
	ptc(x%10+'0');
}
inline void printsp(ll x){ write(x),ptc(' '); }
inline void println(ll x){ write(x),ptc('\n'); }
const int maxn=5e5+5;
int n,q,x[maxn],stl[maxn][22],str[maxn][22];
ll a[maxn],pre[maxn];


void init(){
	for(int i=0;i<=n+1;i++){
		x[i]=pre[i]=0;
		for(int j=0;j<=20;j++)
			stl[i][j]=str[i][j]=0;
	}
	for(int i=0;i<=20;i++)
		str[n+1][i]=n+1;
}
void solve(){
	n=read(),q=read();
	init();
	for(int i=1;i<=n;i++)
		a[i]=read(),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) x[i]=read();
	stack<int> stk;
	for(int i=1;i<=n;i++){
		ll val=pre[i]+a[i];
		while(!stk.empty()&&pre[stk.top()]+a[stk.top()]<=val){
			stk.pop();
		}
		if(stk.empty()) stl[i][0]=0;
		else stl[i][0]=stk.top();
//		cout<<i<<" "<<stl[i][0]<<" go\n"; 
		stk.push(i);
		for(int j=1;j<=20;j++)
			stl[i][j]=stl[stl[i][j-1]][j-1];
	}
	while(!stk.empty()) stk.pop();
	for(int i=n;i>=1;i--){
		ll val=pre[i-1]-a[i];
		while(!stk.empty()&&pre[stk.top()-1]-a[stk.top()]>=val)
			stk.pop();
		if(stk.empty()) str[i][0]=n+1;
		else str[i][0]=stk.top();
		stk.push(i);
		for(int j=1;j<=20;j++)
			str[i][j]=str[str[i][j-1]][j-1];
	}
//	cout<<pre[5+1]+a[5]<<" "<<pre[1+1]+a[1]<<" "<<pre[4+1]+a[4]<<"\n"; 
	vector<ll> ans;
	while(q--){
		ll b=read(),tim;
		int pos=read(),id;
		tim=read();
		id=lower_bound(x+1,x+n+1,pos)-x;
		if(id==n+1){
			ans.push_back(b);
			continue;
		}
		ll sum=b,nowl=id-1,nowr=id,nt=tim-(x[id]-pos);
		if(nt<0){
			ans.push_back(b);
			continue;
		}
//		cout<<nt<<" "<<nowl<<" "<<nowr<<" nt\n";
		while(true){
			int flag=0;
			if(nowr==n+1) break;
			if(a[nowr]<=sum){
				flag=1;
				int cpos=nowr;
				
				if(nowr<n&&a[nowr+1]<=sum+a[nowr]){	
					nowr++;
					for(int i=20;i>=0;i--){
						if(str[nowr][i]!=n+1&& pre[str[nowr][i]-1]-a[str[nowr][i]]>=pre[cpos-1]-sum) 
							nowr=str[nowr][i];
					}
				}
				nowr=str[nowr][0]-1;
//				cout<<nowr<<" what?\n";
				//最后一个(可打败)位置，但不知道时间行不行
				if(nt<x[nowr]-x[cpos]){
					int shpos=upper_bound(x+cpos,x+n+1,x[cpos]+nt)-x;
					shpos--,nt=0;
					sum+=(pre[shpos]-pre[cpos-1]);
					break;
				}
				nowr++;
//				cout<<nowr<<" nowrnowr\n";
				sum+=(pre[nowr-1]-pre[cpos-1]);
				if(nowr==n+1) break;//不管怎样都不会转头了 
				nt-=(x[nowr]-x[cpos]);
				if(nt<0) break;//走到打不动的怪兽来不及 
			}
			if(nowl==0) break;
			nt-=(x[nowr]-x[nowl]);
			if(nt<0) break;//走不到左边 
			if(a[nowl]<=sum){
				flag=1;
				int cpos=nowl;
				if(nowl>1&&a[nowl-1]<=sum+a[nowl]){
					nowl--;	
					for(int i=20;i>=0;i--){
						if(stl[nowl][i]!=0&& pre[stl[nowl][i]]+a[stl[nowl][i]]<=pre[cpos]+sum) 
							nowl=stl[nowl][i];
					}
				}
//				cout<<nowl<<" the\n";
				nowl=stl[nowl][0]+1;
//				cout<<" beatable last point "<<nowl<<"\n";
				if(nt<x[cpos]-x[nowl]){
					int shpos=lower_bound(x+1,x+cpos+1,x[cpos]-nt)-x;
					nt=0;
					sum+=(pre[cpos]-pre[shpos-1]);
					break;
				}
				nowl--;
//				cout<<nowl<<" nowlnowl\n";
				sum+=(pre[cpos]-pre[nowl]); 
				if(nowl==0) break;//不会回头
				nt-=(x[cpos]-x[nowl]);
				if(nt<0) break;//确实走不到 
			}
			if(nowr==n+1) break;
			nt-=(x[nowr]-x[nowl]);
			if(nt<0) break;
			if(!flag) break;
		}
		ans.push_back(sum);
	}
	for(int i=0;i<ans.size();i++){
		if(i==ans.size()-1) println(ans[i]);
		else printsp(ans[i]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("barve.out","w",stdout);
	int C_test=read(),T=read();
	while(T--) solve();
	return 0;
}
/*

0 1
7 4
23 27 14 24 8 30 9 
-72 -52 -40 -22 -13 7 20 
16 -50 68
4 -26 28
13 -5 46
24 -32 65

*/ 
