#include<bits/stdc++.h>

#define ll long long
#define pii pair<int,int>
#define int long long
#define endl '\n'
/*
	显然，想求出答案，结果会有两种情况，我们先分析：
	1.经过若干时间，勇士的攻击力小于他所在位置左右两个怪兽的攻击力，来回踱步
	2.勇士可以继续打怪，到时间了导致停下。
	
	发现想判断结局情况，r[j]的限制很关键，所以我们必须能较快地求出勇士行走的时间
	那么就需要较快地知道勇士何时转向。
	
	 
	我们考虑先求出到达第一种情况的最小时间，再判断是否check第二种情况
	
	转向：当且仅当勇士攻击力小于魔物攻击力，如果进入踱步，就是勇士把一个区间
	的魔物吃完后还是小于区间两边的魔物。 
	
	如果勇士打怪，那么对于攻击力为 a的魔物，打败之后勇士的攻击力 >=2a，也就是
	对于勇士，我们考虑朝右边走不转向，看看能走多远，如何求出最远能走到的位置：
	令 s_i 为 a_i 的前缀和，勇
	士可以不回头地打掉第 x 个魔物（假设遇到的第一个魔物为 t）需要满足 : 
	any  (t<=i<=x) b+s(t,i-1)>=a_i,整理得 S_i-2S[i-1]<=b-S[t-1] 
	对于一次询问，右边是一个常量，左边可以化成 a[i]-S[i-1]，要找到满足这个条件的
	最大的x,可以用最大值st表加上二分来求，可以做到O(logn)找到一次不回头打掉的最远
	的怪物。
	同样的，向左走，需要满足(x<=i<=t)b+s[t]-s[i]>=s[i]-s[i-1]，
	即2s[i]-s[i-1]<=b+s[t] 
	
	想左走同理，推一下式子然后同样的做法。
	现在做到了 O(logn)求出一次一个方向上走到的最远的怪物，同时也能求出走到的会
	转向的位置（最远的怪物的下一个）和此时的攻击力。
	
	但是如果转向很多的话时间复杂度到了单次询问 O(nlogn)。
	总复杂度 O(Qnlogn)，对于 特殊性质 C，可以做到 (Qlogn)有 50pts 
	 

*/


using namespace std;

const int N=5e5+10;
int n,q,x[N],Logg[N];
// ssr[i]=:
ll a[N],s[N],ssr[N],ssl[N],stsr[22][N],stsl[22][N];
ll qssl(int l,int r){
	int len=Logg[r-l+1];
	return max(stsl[len][l],stsl[len][r-(1<<len)+1]);
}
ll qssr(int l,int r){
	int len=Logg[r-l+1];
	return max(stsr[len][l],stsr[len][r-(1<<len)+1]);
}
void solvec(ll b,ll y,ll timep){
	ll ans=b,farr=y+timep;
	int l=1,mid,r=n;
	if(b<a[1]||farr<x[1]){
		cout<<b<<' ';
		return;
	}
	while(l<r){
		mid=l+r+1>>1;
		if(qssr(1,mid)<=b&&farr>=x[mid])l=mid;
		else r=mid-1;		
	}
	ans=b+s[l];
	// 可以走到 l(r)，不能走到 l+1 
	cout<<ans<<' ';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		stsr[0][i]=ssr[i]=s[i]-2*s[i-1];
		stsl[0][i]=ssl[i]=2*s[i]-s[i-1];
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			stsr[i][j]=max(stsr[i-1][j],stsr[i-1][j+(1<<(i-1))]);
			stsl[i][j]=max(stsl[i-1][j],stsl[i-1][j+(1<<(i-1))]);
		}
	}
	ll b,y,timep,farr;
	int t,l,r,L,R,mid,to,drct;
	for(int qi=1;qi<=q;qi++){
		cin>>b>>y>>timep;
		if(y<x[1]){
			solvec(b,y,timep);
			continue;
		}
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		// a[L,R]已经被吃光 
		drct=1;
		t=lower_bound(x+1,x+1+n,y)-x;
		L=t,R=t-1;
		while(1){
			// t是第一个打的怪兽 
			if(drct==1)t=R+1;
			if(drct==0)t=L-1;
		
			//走到头或者走不到下一个	
			if(drct==1&&(R==n||y+timep<x[t]))
				break;
			if(drct==0&&(L==1||(y-timep>x[t])))
				break;
			
			//跑过去直接转向 
			if(b<a[t]){				
				if(drct==1){
					if(b<a[L-1])break;
					timep-=x[t]-y;
					y=x[t],drct=0;
					continue;
				}
				else{
					if(b<a[R+1])break;
					timep-=y-x[t];
					y=x[t],drct=1;
					continue;
				}
			}
			
			//找出向这个方向一直走到的最远魔兽
			if(drct==1){
				farr=y+timep;
				l=t,r=n;
				while(l<r){
					mid=l+r+1>>1;
					if(qssr(t,mid)<=b-s[t-1]&&farr>=x[mid])l=mid;
					else r=mid-1;		
				}
				// l 是打败的最远魔兽，l+1为走到位置 
				b+=s[l]-s[t-1];
				if(l==n||farr<x[l+1])
					break;
				timep-=x[l+1]-y;
				y=x[l+1];
				drct=0;
				R=l;
			}
			else{
				farr=y-timep;
				l=1,r=t;
				while(l<r){
					mid=l+r>>1;
					if(qssl(mid,t)<=b+s[t]&&farr<=x[mid])r=mid;
					else l=mid+1;		
				}
				// l 是打败的最远魔兽，l-1为走到位置 
				b+=s[t]-s[l-1];
				if(l==1||farr>x[l-1])
					break;
				timep-=y-x[l-1];
				y=x[l-1];
				drct=1;
				L=l;
			}
		}
		cout<<b;
		if(qi^q)cout<<' '; 
	}
	cout<<endl;
}

signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
//	freopen("brv.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Logg[1]=0;
	for(int i=2;i<=500000;i++)Logg[i]=1+Logg[i>>1];
	int c,_T;
	cin>>c>>_T;
	while(_T--)solve();
	
	
	
	return 0;
}

