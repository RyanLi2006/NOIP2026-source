#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int f=1,x=0;char ch=getchar();while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}while(ch>=48&&ch<=57){x=(x<<3ll)+(x<<1ll)+(ch^48);ch=getchar();}return f*x;}
void write(int x){if(x<0){putchar('-');write(-x);}else if(x<10){putchar(x^48);}else{write(x/10);putchar((x%10)^48);}}
void writes(int x){write(x);putchar(' ');}
void writel(int x){write(x);puts("");}
const int mod=1e9+7,N=5e3+10;
int qpow(int a,int n){
	if(n>=mod-1)return qpow(a,n%(mod-1));
	if(n==1)return a;
	if(n==0)return 1;
	int x=qpow(a,n>>1);
	if(n&1)return x*x%mod*a%mod;
	else return x*x%mod;
}
int n,p,a[N],f[N];
struct ST{
	int dat,tag,l,r,len;
}t[N<<2];
void push_up(int num){
	t[num].dat=t[num<<1].dat+t[num<<1|1].dat;
}
void build(int num,int l,int r){
	t[num].l=l,t[num].r=r,t[num].tag=0;
	t[num].len=r-l+1;
	if(l==r){
		t[num].dat=a[l];
		return;
	}
	int mid=l+r>>1;
	build(num<<1,l,mid);
	build(num<<1|1,mid+1,r);
	push_up(num);
}
void mktag(int num,int val){
	t[num].tag+=val;
	t[num].dat+=val*t[num].len;
}
void push_down(int num){
	mktag(num<<1,t[num].tag);
	mktag(num<<1|1,t[num].tag);
	t[num].tag=0;
}
void add(int num,int L,int R,int val){
	int l=t[num].l,r=t[num].r;
	if(L<=l&&r<=R){
		mktag(num,val);
		return;
	}
	push_down(num);
	int mid=l+r>>1;
	if(L<=mid)add(num<<1,L,R,val);
	if(mid<R)add(num<<1|1,L,R,val);
	push_up(num);
}
int query(int num,int L,int R){
	int l=t[num].l,r=t[num].r;
	if(L<=l&&r<=R){
		return t[num].dat;
	}
	push_down(num);
	int mid=l+r>>1,res=0;
	if(L<=mid)res+=query(num<<1,L,R);
	if(mid<R)res+=query(num<<1|1,L,R);
	return res;
}
map<vector<int>,bool>mp;
int ans=0;
void dfs(vector<int>s,int sum){
//	for(int i=1;i<=n;i++){
//		cout<<s[i]<<' ';
//	}
//	cout<<'\n';
//	cout<<sum<<'\n';
	mp[s]=true;
	ans+=qpow(p,sum);
	ans%=mod;
	vector<int>ns=s;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					ns[j]=i;
					sum+=i-s[j];
				}
				if(!mp.count(ns)){
					dfs(ns,sum);
				}
				for(int j=l;j<=r;j++){
					ns[j]=s[j];
					sum-=(i-s[j]);
				}
			}
		}
	}
}
signed main(){
/*
0 5
3 1
3 2 1

2 2
1 2

6 401096365
2 2 2 2 2 4

4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

15
28
29571247
801684720
130589849

0 1
6 401096365
2 2 2 2 2 4
*/
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	c=read(),T=read();
//	cin>>c>>T;
//	T=1,c=3;
	while(T--){
		n=read(),p=read();
//		cin>>n>>p;
		mp.clear();
		ans=0;
		vector<int>v(n+1);
//		n=16,p=2;
		int sum=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
//			cin>>a[i];
			v[i]=a[i];
			sum+=a[i];
//			a[i]=i;
		}
//		build(1,1,n);
		dfs(v,sum);
		writel(ans);
//		cout<<ans<<'\n';
//		cout<<qpow(p,ans)<<'\n';
	}
}