#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=5e5;

struct Node{
	ll b,y,tim;
};

ll n,q;
ll a[N+10],pos[N+10];
ll sum[N+10],dif[N+10];
int stk[N+10],tal=0;
Node que[N+10];
bool flag[N+10];

inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	bool flag111=1;
	for(int i=1;i<=q;i++){
		ll x,y,z;
		cin>>x>>y>>z;
		que[i]={x,y,z};
		if(y>pos[1]) flag111=0;
	} 
	
	if(n*q<=1e8){
		for(int i=1;i<=q;i++){
			ll b,y,tim;
			b=que[i].b,y=que[i].y,tim=que[i].tim;
			int idx=lower_bound(pos+1,pos+1+n,y)-pos;
			if(y>pos[n]){
				cout<<b<<' ';
				continue;
			}
			for(int j=1;j<=n;j++){
				flag[j]=0;
			}
			int d=1;
			bool flagl=0,flagr=0;
			while(true){
//				if(i==1) cerr<<idx<<" "<<y<<" ";
				ll us=abs(pos[idx]-y);
				tim-=us;
				y=pos[idx];
				if(tim<0 || idx<=0 || idx>n){
					break;
				}
				if(a[idx]>b){
					if(d==1){
						flagr=1;
						idx--;
						while(idx && flag[idx])idx--;
					}
					else {
						flagl=1;
						idx++;
						while(idx<=n && flag[idx])idx++;
					}
					if(flagl && flagr) break;
					d=d^1;
				}
				else {
					b+=a[idx];
					flag[idx]=1;
					flagl=flagr=0;
					if(d==1) {
						while(idx<=n && flag[idx])idx++;
					}
					else {
						while(idx && flag[idx])idx--;
					}
				}
			}
			cout<<b<<" ";
		}
	}
	else if(flag111){
		ll opt=pos[1];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			dif[i]=a[i]-sum[i-1];
			pos[i]-=pos[1];
		}
		
		stk[0]=tal=0;
		for(int i=1;i<=n;i++){
			while(tal && dif[stk[tal]]<dif[i]){
				tal--;
			}
			stk[++tal]=i;
		}
		
		for(int i=1;i<=q;i++){
			int y=opt-que[i].y;
			int tim=que[i].tim-y;
			int x=lower_bound(stk+1,stk+1+tal,que[i].b)-stk;
			int idx=lower_bound(pos+1,pos+1+n,tim+1)-pos;
			if(pos[n]<tim) idx=n+1;
			x=min(stk[x],idx);
			cout<<sum[x-1]+que[i].b<<" ";
		}
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int _,__;
	cin>>_>>_;
	while(_--){
		solve();
	} 
	
	return 0;
}
/*
注意到当 \sum_{k=l+1}^{r-1} a_k + b<= \min (a_l,a_r) &(x_l \le y \le x_r) 时，不考虑 r_i，答案为 b+\sum a_k。
哎这个 trick 我怎么见过 OvO 
考虑找出 [l,r]，设 a_l<a_r ，然后反过来再扫一遍。 
对于一个 a_i，找到第一个 r 满足 a_i<a_r，同理找到第一个 l，组成两个区间 [l,i],[i,r]。
注意到这样的区间关系只要包含或者不交。
考虑按照 b 扫描线，求出 mi-sum 的值，对于 y 找出最大的 l \le y，那么区间 [l,r] 就是答案，即答案为 sum+b。
插入可以用 Set 维护。 
但是这里怎么还有个 tim...
啊啊啊啊怎么这么难 qwq，我好菜 TwT 
考虑维护 tim，这个 tim 好像不能预处理。
那好吧我看看能不能按照 y 扫描线，但是好像也维护不了。
这个 tim 好烦。
考虑一下按照 y 扫描线似乎是可以的，维护所有包含 y 的区间，显然这些区间呈包含关系。 
是不是可以考虑对于每一个区间要用多少时间。 
首先会先打 idx+1 的怪，如果 idx+1 的怪打不过那 idx-1 的怪一定打的过，除非 [l,r] 是包含 y 的最小特殊区间。
{idx+1}-tim: x_{idx+1}-y.
{idx-1}-tim: y-x_{idx-1}+x_{idx+1}-x_{idx-1}.
这东西能维护？
只会 \mathcal O(n^2) qwq。
而且扫描 y 要维护 l 和 mi-sum 两维，好像不太行。
//freopen("brave.in","r",stdin);
freopen("brave10.in","r",stdin); 
注意到扫描 b 实力值是固定的。是不是可以考虑维护这个 b 的变化所带来的改变。好像又有方向了 OvO。
那我要扫描 a_i,mi-sum,b 三个值，不过还是 O(n) 的。
我可以先默认 y 走到 x_{idx+1} 的位置。
好难喵 qwq
算了还是打暴力吧。  
*/
