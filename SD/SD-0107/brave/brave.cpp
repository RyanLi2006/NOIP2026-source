#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+15;
int C,T;
int n,q,m;
int a[N],b[N];
int sum[N];
int vis[N];
map<int,int> mp;
vector<int> nums;
struct node{
	int x,y,z;
}c[N];
int d[N<<1],e[N<<1];
int get_id(int x){
	return lower_bound(nums.begin(),nums.end(),x)-nums.begin();
}
void solve1(){
	while(q--){
		for(int i=1;i<=n;i++) vis[i]=0;
		int x,y,z;
		scanf("%lld%lld%lld",&x,&y,&z);
		int f=1;
		int i=lower_bound(b+1,b+n+1,y)-b;
		bool flag=0;
		while(i>=1&&i<=n&&z>=abs(b[i]-y)){
			z-=abs(b[i]-y);
			if(x>=a[i]){
				if(vis[i]!=1){
					x+=a[i];
					flag=1;
					vis[i]=1;
				}
			}
			else{
				if(vis[i]==2&&!flag) break;
				flag=0;
				f=-f;
				vis[i]=2;
			}
			y=b[i];
			i+=f;
		}
		printf("%lld ",x);
	}
	putchar('\n');
}
void solve2(){
	while(q--){
		for(int i=1;i<=n;i++) vis[i]=0;
		int x,y,z;
		scanf("%lld%lld%lld",&x,&y,&z);
		int f=1;
		int i=lower_bound(b+1,b+n+1,y)-b;
		int l=i,r=i-1;
		bool flag=0,flag2=0;
		while(i>=1&&i<=n&&z>=abs(b[i]-y)&&x<30){
			z-=abs(b[i]-y);
			if(x>=a[i]){
				if(vis[i]!=1){
					x+=a[i];
					flag=1;
					vis[i]=1;
					l=min(l,i),r=max(r,i);
				}
			}
			else{
				if(vis[i]==2&&!flag){
					flag2=1;
					break;
				}
				flag=0;
				f=-f;
				vis[i]=2;
			}
			y=b[i];
			i+=f;
		}
		if(flag2||z<abs(b[i]-y)||i<1||i>n){
			printf("%lld ",x);
			continue;
		}
		if(f==1){
			int pos=upper_bound(b+1,b+n+1,y+z)-b-1;
			printf("%lld ",x+sum[pos]-sum[r]);
		}
		else{
			int pos=lower_bound(b+1,b+n+1,y-z)-b;
			printf("%lld ",x+sum[l-1]-sum[pos-1]);
		}
	}
	putchar('\n');
}
void solve3(){
	nums.clear();
	nums.push_back(-1e18);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld%lld",&c[i].x,&c[i].y,&c[i].z);
		nums.push_back(c[i].x);
	}
	for(int i=1;i<=n;i++){
		int x=a[i]-sum[i-1];
		nums.push_back(x);
	}
	sort(nums.begin(),nums.end());
	nums.erase(unique(nums.begin(),nums.end()),nums.end());
	m=nums.size();
	for(int i=0;i<=m;i++) d[i]=1e18;
	for(int i=1;i<=n;i++){
		int x=a[i]-sum[i-1];
		int id=get_id(x);
		if(d[id]==1e18) d[id]=i;
	}
	e[m]=1e18-1;
	for(int i=m-1;~i;i--) e[i]=min(e[i+1],d[i+1]-1);
	for(int i=1;i<=q;i++){
		int pos1=upper_bound(b+1,b+n+1,c[i].y+c[i].z)-b-1;
		int pos2=e[get_id(c[i].x)];
		int pos=min(pos1,pos2);
		printf("%lld ",c[i].x+sum[pos]);
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i]; 
		sum[n+1]=sum[n];
		for(int i=1;i<=n;i++) scanf("%lld",&b[i]);
		if(C<=9) solve1();
		else if(C<=12) solve2();
		else solve3(); 
	}
	return 0; 
}
