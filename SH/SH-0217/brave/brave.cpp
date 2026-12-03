#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
const int maxn=6e5+9;

int c,t,n,q;
ll a[maxn],x[maxn];
ll b[maxn],y[maxn],r[maxn];
ll s[maxn];

void cal_s()
{
	ll sum=0;
	for(int i=0;i<=n+1;++i)
	{
		sum+=a[i];
		s[i]=sum;
	}
	return ;
}

ll nxt_r,nxt_l;
bool win; ll maxA;
ll move(ll nowb,ll nowi,ll nowt,int dir)
{
	//printf("b=%lld i=%lld t=%lld dir=%d\n",nowb,nowi,nowt,dir);
	
	if(nowt<0) 
	{
		//printf("BF[lst_one %lld] ",nowi);
		return nowb;
	}
	
	if(nowb>=a[nowi]) //打赢了 
	{
		win=1; 
		nowb+=a[nowi];
		if(dir==1)
		{
			++nxt_r;
			nowi=nxt_r;
			nowt-=x[nxt_r]-x[nxt_r-1]; //走
			
			return move(nowb,nowi,nowt,dir);
		}
		else
		{
			--nxt_l;
			nowi=nxt_l;
			nowt-=x[nxt_l+1]-x[nxt_l];
			
			return move(nowb,nowi,nowt,dir);
		}
	}
	else //打输了 要跳到另一侧的头 注意剪枝不要来回横跳 
	{
		if(win==0) //输过一次了
			return nowb; 
		win=0;
		
		dir=-dir;
		if(dir==1)
		{
			nowt-=x[nxt_r]-x[nowi];
			nowi=nxt_r;
			
			return move(nowb,nowi,nowt,dir);
		}
		else
		{
			nowt-=x[nowi]-x[nxt_l];
			nowi=nxt_l;
			
			return move(nowb,nowi,nowt,dir);
		}
	}
}

ll moveB(ll nowb,ll nowi,ll nowt,int dir)
{
	//printf("b=%lld i=%lld t=%lld dir=%d\n",nowb,nowi,nowt,dir);
	
	if(nowt<0) 
	{
		//printf("[lst_one %lld] ",nowi); //lst是【走不到的】 
		return nowb;
	}
	if(nowb>=maxA) //能打过所有人
	{
		if(dir==1)
		{
			int max_r=upper_bound(x+1,x+1+n,x[nowi]+nowt)-x-1 ;// x[nowi]往右走t 【要upper 走不到的 -1 才是能走到的 用lower会导致>=都被算进来】 
			//printf("max_r %d\n",max_r);
			if(max_r>=nxt_r) //能走到
				nowb+=s[max_r]-s[nxt_r-1]; // 不能 nowi到nxt_r全收 应该是从上一个nxt_r收起 
			//printf("[lst_one %d] ",max_r);
			return nowb;
		}
		else
		{
			int min_l=lower_bound(x+1,x+1+n,x[nowi]-nowt)-x ;
			//printf("min_l %d\n",min_l);
			if(min_l<=nxt_l) //能走到
				nowb+=s[nxt_l]-s[min_l-1]; // 不能 nowi到nxt_r全收 应该是从上一个nxt_r收起 
			//printf("[lst_one %d] ",min_l);
			return nowb;
		}
	}
	
	if(nowb>=a[nowi]) //打赢了 
	{
		win=1; 
		nowb+=a[nowi];
		if(dir==1)
		{
			++nxt_r;
			nowi=nxt_r;
			nowt-=x[nxt_r]-x[nxt_r-1]; //走
			
			return moveB(nowb,nowi,nowt,dir);
		}
		else
		{
			--nxt_l;
			nowi=nxt_l;
			nowt-=x[nxt_l+1]-x[nxt_l];
			
			return moveB(nowb,nowi,nowt,dir);
		}
	}
	else //打输了 要跳到另一侧的头 注意剪枝不要来回横跳 
	{
		if(win==0) //输过一次了
			return nowb; 
		win=0;
		
		dir=-dir;
		if(dir==1) //去右边 
		{
			nowt-=x[nxt_r]-x[nowi];
			nowi=nxt_r;
			
			return moveB(nowb,nowi,nowt,dir);
		}
		else
		{
			nowt-=x[nowi]-x[nxt_l];
			nowi=nxt_l;
			
			return moveB(nowb,nowi,nowt,dir);
		}
	}
}

void solveBF() //纯模拟 + 时间剪枝 最多1e4*1e4 
{
	x[0]=-1e17,x[n+1]=1e17;//到不了 
	a[0]=0,a[n+1]=0;
	
	for(int T=1;T<=q;++T)
	{
		nxt_r=upper_bound(x+1,x+1+n,y[T])-x; //最小1 最大n+1
		nxt_l=nxt_r-1;
		//printf("nxt_r=%d\n",nxt_r);
		
		win=1;
		
		printf("%lld",move(b[T], nxt_r , r[T]-(x[nxt_r]-y[T]) ,1)); //走到x[i]
		if(T!=q) printf(" ");
	}
	
	return ;
}

void solveB()
{
	x[0]=-1e17,x[n+1]=1e17;//到不了 
	a[0]=0,a[n+1]=0;
	
	for(int T=1;T<=q;++T)
	{
		nxt_r=upper_bound(x+1,x+1+n,y[T])-x; //最小1 最大n+1
		nxt_l=nxt_r-1;
		//printf("nxt_r=%d\n",nxt_r);
		
		win=1;
		
		printf("%lld",moveB(b[T], nxt_r , r[T]-(x[nxt_r]-y[T]) ,1)); //走到x[i]
		if(T!=q) printf(" ");
	}
	
	return ;
}

void test1()
{
	if(t==0)
	{
		printf("%d %d\n",n,q);
		for(int i=1;i<=n;++i)
			printf("%lld ",a[i]);
		printf("\n");
		for(int i=1;i<=n;++i)
			printf("%lld ",x[i]);
		printf("\n");
		for(int i=1;i<=q;++i)
			printf("%lld %lld %lld\n",b[i],y[i],r[i]);
		printf("\n");
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%d %d",&n,&q);
		maxA=0;
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&a[i]);
			maxA=max(maxA,a[i]);
		}	
		for(int i=1;i<=n;++i)
			scanf("%lld",&x[i]);
		for(int i=1;i<=q;++i)
			scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
			
		//test1();
		
		cal_s();
		if(c==3||(c>=10&&c<=12)) 
			solveB();
		else
			solveBF();
		//printf("\n");
		printf("\n");
	}
	
	return 0;
}
