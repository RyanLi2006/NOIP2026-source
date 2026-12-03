#include<bits/stdc++.h>
using namespace std;

const int N=5e5+10;
typedef long long ll;
#define pii pair<int,int>
#define mk make_pair
const int inf=2e9;
int c,T;

int n,q;
ll a[N];
int x[N];

bool vis[N];
map<int,ll> mp;

inline ll readll(){
	ll res=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		res=(res<<1)+(res<<3)+(ch-'0');
		ch=getchar();
	}
	return f*res;
}

inline int readint(){
	int res=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		res=(res<<1)+(res<<3)+(ch-'0');
		ch=getchar();
	}
	return f*res;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
//		while(!qu.empty())qu.pop();
		
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) a[i]=readll();
		for(int i=1;i<=n;i++) x[i]=readint();
		x[0]=-inf,x[n+1]=inf;
		
		for(int j=1;j<=q;j++){
			int y;
			ll b,r;
			b=readll();
			y=readint();
			r=readll(); 
			
			if(c==3 || c==10 || c==11 || c==12){
				//B
				if(b>=30){
					int i=upper_bound(x+1,x+n+1,y)-x;
					ll ans=b;
					while(r>0 && i<=n){
						if(r>=(ll)abs(x[i]-y))
						  r-=(ll)abs(x[i]-y),ans+=a[i],y=x[i],i++;
					}
					printf("%lld ",ans);
					continue;
				}
			}
			
			
			       //大模拟 
			int d=1,i=upper_bound(x+1,x+n+1,y)-x;
			if(i>n){ //找不到任何一个怪 
				printf("%lld ",b);
				continue;
			}
			
			memset(vis,0,sizeof(vis));
			mp.clear();
			//高级一点的模拟 
			while(r>=0 && i>=1 && i<=n){
				if(i<1 || i>n)break; //边界判定 
				
				if((ll)abs(x[i]-y)<=r){
					
					r-=(ll)abs(x[i]-y); //跳到怪所在位置 
					y=x[i];
					
//					cerr<<"b="<<b[j]<<'\n';
					if(!mp.count(y))mp[y]=b; //记录状态 
					else{
						if(mp[y]==b)//开始转圈了，直接跳出去
						  break; 
					}
					
					
					//胜利/失败判定 
					if(a[i]>b){
						d=-d;
//						cerr<<"lose!\n";
					}
					else{
						b+=a[i];
						vis[i]=true;
//						cerr<<"victory!\n";
					}
					i=i+d; 
					while(i<=n && i>=1 && vis[i]) i=i+d; //移动 
//					cerr<<"i="<<i<<'\n';
				}else break;
			}
			
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
} 
