#include<bits/stdc++.h>
using namespace std;
const int N=25;
const long long mod=1e9+7;
int a[N],n,c[N],m[N];
struct node{
	int x,l,r;
}b[N];
bool cmp(node x,node y){
	return x.r-x.l<y.r-y.l;
}
struct store{
	int val[20];
};
vector<store> g;
long long pw[N*N],ans;
//bool check(int l1,int r1,int l2,int r2){
//	return (min(r1,r2)-max(l1,l2)+1<=0)||
//			(l1>l2&&r1<r2)||(l1<l2&&r1>r2);
//}
bool flag,ff;
void deal(){
	for(int i=1;i<=n;i++)c[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=b[m[i]].l;j<=b[m[i]].r;j++){
			c[j]=b[m[i]].x;
		}
//		cout<<"i="<<i<<" ";
//		cout<<"x="<<b[m[i]].x<<" ";
//		cout<<"l="<<b[m[i]].l<<" ";
//		cout<<"r="<<b[m[i]].r<<" ";
//		cout<<endl;
	}
//	cout<<"n2="<<n<<endl;
//	cout<<"c1="<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<c[i]<<" ";
//	}
//	cout<<endl;
//	cout<<"a="<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<" ";
//	}
//	cout<<endl;
	ff=true;
	int sum=0;
	for(auto v:g){
		flag=false;
		for(int i=1;i<=n;i++){
			if(c[i]!=v.val[i]){
				flag=true;
				break;
			}
		}
		if(!flag){
			ff=false;
			return ;
		}
	} 
	store v;
	for(int i=1;i<=n;i++)v.val[i]=c[i],sum+=c[i];
	g.push_back(v);
	(ans+=pw[sum])%=mod;
//	cout<<"c2="<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<c[i]<<" ";
//	}
//	cout<<endl;
	return ;
}
bool vis[N];
void dfs2(int u){
	if(u>n){
//		cout<<"!!!!!!!!!!!!!"<<endl;
		deal();
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			m[u]=i;
			dfs2(u+1);
			vis[i]=0;
			m[u]=0;
		}
	}
	return ;
}
void dfs1(int u){
	if(u>n){
//		cout<<"??????????????"<<endl;
		dfs2(1);
		return ;
	}
//	cout<<"u="<<u<<" ";
//	cout<<"n="<<n<<" ";
//	cout<<endl;
	for(int i=1;i<=u;i++){
		for(int j=u-1;j<=n;j++){
			if(j==u-1&&i!=u)continue;
			b[u].l=i,b[u].r=j;
//			flag=true;
//			for(int k=1;k<u;k++){
//				if(!check(d[k].l,d[k].r,i,j)){
//					flag=false;
//					break;
//				}
//			}
			dfs1(u+1);
		}
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	long long p;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			b[i].x=i;
		}
//		cout<<"n="<<n<<" ";
//		cout<<endl;
		ans=0;
		g.clear();
		dfs1(1);
		printf("%lld\n",ans);
//		cout<<endl;
	}
	return 0;
} 
