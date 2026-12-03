#include<bits/stdc++.h>
#define int long long
#define MUBIAO ios_base::sync_with_stdio(0);
#define APIO cin.tie(0);
#define mod 998244353
#define inf 1e18
#define frein freopen("brave.in","r",stdin);
#define freout freopen("brave.out","w",stdout);
#define pii pair<int,int>
#define popcount(x) __builtin_popcount(x)
using namespace std;
const int maxn=1e6+10;

int c,t,n,q,a[maxn],x[maxn],s[maxn]; bool judge=false;

struct Qus{int b,y,r;}Q[maxn];

struct St_table{
	int st1[maxn][20],st2[maxn][20],lg[maxn];
	void Init(){
		for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++)st1[i][0]=a[i]-s[i-1],st2[i][0]=a[i]+s[i];
		for(int j=1;j<=19;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]),
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
	}
	int QuerySt1(int l,int r){return max(st1[l][lg[r-l+1]],st1[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);}
	int QuerySt2(int l,int r){return max(st2[l][lg[r-l+1]],st2[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);}
}St;

int Towardsfront(int pos,int x){
	int L=pos,R=n,ans=pos-1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(St.QuerySt1(pos,mid)<=x-s[pos-1])L=mid+1,ans=mid;
		else R=mid-1;
	}return ans;
}

int Towardsback(int pos,int x){
	int L=1,R=pos,ans=pos+1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(St.QuerySt2(mid,pos)<=x+s[pos])R=mid-1,ans=mid;
		else L=mid+1;
	}return ans;
}

void AnsweredC(int pos){
	int to=Towardsfront(1,Q[pos].b);
	if(!to)
		cout<<Q[pos].b<<((pos!=q)?(" "):(""));
	else if(x[to]-Q[pos].y<=Q[pos].r)
		cout<<Q[pos].b+s[to]<<((pos!=q)?(" "):(""));
	else {
		int rto=upper_bound(x+1,x+1+n,Q[pos].r+Q[pos].y)-x;
		cout<<Q[pos].b+s[rto-1]<<((pos!=q)?(" "):(""));
	}
}

void SolveC(){for(int i=1;i<=q;i++)AnsweredC(i);}

void SolveBL(){
	for(int i=1;i<=q;i++){
		int sta=lower_bound(x+1,x+1+n,Q[i].y)-x,now=Q[i].b,tim=x[sta]-Q[i].y,towards=1;
		if(tim>Q[i].r||sta==0||sta==n+1){cout<<now<<((i!=q)?(" "):("")); continue;}
		int L=sta-1,R=sta,cnt=0;
		while(1){
			int to=towards?Towardsfront(R,now):Towardsback(L,now);
			if(to==(towards?(R-1):(L+1))){
				if(!cnt){towards^=1,tim+=abs(x[R]-x[L]),cnt++; continue;}
				else {cout<<now<<((i!=q)?(" "):("")); break;}
			}
			if(towards){
				if(tim+x[to]-x[R]>=Q[i].r){
					cout<<now+s[upper_bound(x+1,x+1+n,x[R]+(Q[i].r-tim))-x-1]-s[R-1]<<((i!=q)?(" "):("")); 
					break;
				}else tim+=x[to+1]-x[R],now+=s[to]-s[R-1],R=to+1;
			}else {
				if(tim+x[L]-x[to]>=Q[i].r){
					cout<<now+s[L]-s[lower_bound(x+1,x+1+n,x[L]-(Q[i].r-tim))-x-1]<<((i!=q)?(" "):(""));
					break;
				}else tim+=x[L]-x[to-1],now+=s[L]-s[to-1],L=to-1;
			}
			towards^=1,tim+=abs(x[R]-x[L]);
			if(tim>Q[i].r||(!L&&towards)||R>n){cout<<now<<((i!=q)?(" "):("")); break;}
		}
	}
}

void Solve(){
	cin>>n>>q,judge=false;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>Q[i].b>>Q[i].y>>Q[i].r,judge|=(Q[i].y>=x[1]);
	St.Init();
	if(!judge)SolveC();
	else SolveBL();
	cout<<endl;
}

signed main(){
	frein freout
	MUBIAO APIO
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}

/*
Code by LovevoL,关注 LovevoL 谢谢喵

//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
*/