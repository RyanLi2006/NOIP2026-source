#include <iostream>
#include <algorithm>
#define big long long
using namespace std;
const big inf = 1e17;
big _,T,n,Q,a[500005],p[500005],sum[500005],val2[500005][23],val1[500005][23],lg2[500005]={-1};
// 神人电脑比较文件差异要比较 5 分钟，神了。
// Only feels like nothing could be better when I'm with you, when I'm with you.
// Dancing all night pray we next together it's a breakthrough, it's a breakthrough. 
void make_ST()
{
	for(big i = 1;i <= n+1;i++) val2[i][0] = a[i]-sum[i-1];
	for(big i = 1;i <= n+1;i++) val1[i][0] = a[i]+sum[i];
	// 维护一个最小值
	for(big k = 1;k <= 20;k++)
	{
		for(big i = 1;i+(1ll<<k)-1 <= n+1;i++)
		{
			val2[i][k] = max(val2[i][k-1],val2[i+(1<<(k-1))][k-1]); 
			val1[i][k] = max(val1[i][k-1],val1[i+(1<<(k-1))][k-1]); 
		}	
	} 
}
big query(big x,big y)
{
	big k = lg2[y-x+1];
	return max(val2[x][k],val2[y-(1<<k)+1][k]);
} 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&_,&T);
	for(big i = 1;i <= n;i++) lg2[i] = lg2[i>>1]+1;
	while(T--)
	{
		// printf("newCase:\n");
		scanf("%lld %lld",&n,&Q);
		for(big i = 1;i <= n;i++) scanf("%lld",a+i);
		for(big i = 1;i <= n;i++) scanf("%lld",p+i);
		p[0] = -inf, p[n+1] = inf; a[0] = 0, a[n+1] = -1e10;
		sum[0] = 0;
		for(big i = 1;i <= n+1;i++) sum[i] = sum[i-1]+a[i];
//		 printf("--------------\n");
//		 for(big i = 1;i <= n+1;i++) printf("%lld ",sum[i]);
//		 printf("\n");
//		 printf("--------------\n");
//		 for(big i = 1;i <= n+1;i++) printf("%lld ",a[i]+sum[i]);
//		 printf("\n");
		if(_ <= 9)	
		{
			while(Q--)
			{
				big V,pos,t; scanf("%lld %lld %lld",&V,&pos,&t);
				// 首先，找到勇士左右两边的怪物是什么
				big r = lower_bound(p,p+n+2,pos)-p;
				big l = r-1;
				big op = 1; // 朝向，一开始向右
				big flag = 0; // flag: 是否在一侧输了
				// 这是一个剪枝 
				// 尝试一下 
				while(t > 0)
				{
					// printf("::??%lld %lld %lld %lld\n",t,pos,l,r);
					if(flag >= 2) break;
					if(op == 1) // 朝向向右
					{
						big dis = p[r]-pos; // 要行走的距离
						if(dis > t) break; // 走不到
						t -= dis; // 向右行走
						pos = p[r]; // 当前位置
						if(V < a[r])
						{
							op = 0; // 被击败，转向 
							flag++;
							continue;
						}
						flag = 0;
						V += a[r]; // 攻击力增加 
						r++;
					}
					else if(op == 0) // 朝向向左
					{
						big dis = pos-p[l]; // 要行走的距离
						if(dis > t) break; // 走不到
						t -= dis; // 向左行走
						pos = p[l]; // 当前位置 
						if(V < a[l])
						{
							op = 1;
							flag++;
							continue; // 被击败，转向 
						}
						flag = 0;
						V += a[l]; // 攻击力增加
						
						l--;
					} 
				}
				printf("%lld",V); 
				if(Q != 0) printf(" ");
			}
			printf("\n");
		}
		else
		{
			make_ST();
			while(Q--)
			{
				big V,pos,t; scanf("%lld %lld %lld",&V,&pos,&t);
				big r = lower_bound(p,p+n+2,pos)-p;
				big l = r-1;
				big op = 1;
				big tag = 0;
				while(t > 0)
				{
					// 找到当前方向
					if(op == 1)
					{
						if(tag >= 2) break;
						if(r == n+1) break;
						// 现在位置：pos，右侧第一个没被找的 r
						big pp = r-1;
						// printf("nowp, %lld\n",pp);
						big vv = V-sum[pp]; // 要找的东西
						// printf("now vv: %lld\n",vv);	
						big flag = 0; // 是否有找到合法位置 
						// 找到第一个满足 vv < val2[R] 的位置，在这之前都是可以的
						for(big k = 20;k >= 0;k--) // 倍增思想，因为这一定能用二进制表示的
						{
							// printf("val2[%lld][%lld] = %lld\n",pp+1,k,val2[pp+1][k]);
							if(val2[pp+1][k] <= vv) // 最值还是比这些大
							{
								// 说明我可以走到这个位置
								big newp = pp+(1<<k); // 这是新的位置
								if(newp > n) continue; // 不行，越界 
								big dis = p[newp]-pos; // 要行走的距离
							 	// printf("ok %lld\n",newp);
								if(dis > t)
								{
									flag = 2; // 我走不到 
									continue; // 走不到
								}
								 // printf("find new pos: %lld\n",newp);
								t -= dis; // 进行一次行走
								V += sum[newp]-sum[pp]; // 新的 V 
								 // printf("nowV: %lld\n",V);
								pp = newp; // 更新当前位置
								pos = p[pp];
								vv = V-sum[pp]; // 更新 vv 
								flag = 1; // 找到了合法位置 
							}
							
						}
						if(flag == 2) break; // 一直都是走不到  
						if(flag == 0)
						{
							op = 0;
							tag++;
							// 相当于全部都是被打败了 
						}
						// 上述位置 pp 是最后一个合法位置，此时还要继续往下走然后才能转向
						r = pp+1; // 更新新的位置
						t -= p[r]-pos; // 行走
						pos = p[r]; // 新的位置 
						if(flag == 1) tag = 0;
					}
					if(op == 0)
					{
						// 现在位置：pos，左侧第一个没找的 l 
						if(l == 0) break; // 走不了一点 
						big pp = l+1; // 当前起点 
						// printf("nowp, %lld\n",pp);
						big vv = V+sum[pp-1]; // 要找的东西
						// printf("now vv: %lld\n",vv);	
						big flag = 0; // 是否有找到合法位置 
						for(big k = 20;k >= 0;k--) // 倍增思想，因为这一定能用二进制表示的
						{
							// 注意，我们是向左侧找 
							if(pp-(1<<k) < 1) continue;
							if(val1[pp-(1<<k)][k] <= vv) // 最小值还是比这些大
							{
								// 说明我可以走到这个位置
								big newp = pp-(1<<k); // 这是新的位置
								// 这里肯定不会越界了 
								big dis = pos-p[newp]; // 要行走的距离
							// 	printf("ok %lld\n",newp);
								if(dis > t)
								{
									flag = 2; // 我走不到 
									continue; // 走不到
								}
								t -= dis; // 进行一次行走
								V += sum[pp-1]-sum[newp-1]; // 新的 V 
								pp = newp; // 更新当前位置
								pos = p[pp];
								vv = V+sum[pp-1]; // 更新 vv 
								flag = 1; // 找到了合法位置 
							}
							
						}
						if(flag == 2) break; // 一直都是走不到  
						if(flag == 0)
						{
							op = 1;
							// 相当于全部都是被打败了
							tag++;
						}
						// 上述位置 pp 是最后一个合法位置，此时还要继续往上走然后才能转向
						l = pp-1; // 更新新的位置
						t -= pos-p[l]; // 行走
						pos = p[l]; // 新的位置
						if(flag == 1) tag = 0;
					}
				}
				printf("%lld",V); 
				if(Q != 0) printf(" ");
			}
			printf("\n");
		}
	}
	return 0;
}
