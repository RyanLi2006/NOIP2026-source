#include<bits/stdc++.h>
using namespace std;
const long long N = 5e5+5;
struct Mob{
	long long loc;
	long long val;
}a[N],bac[N];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t,n,q,b,y,r,rtime,tmp;
	bool rev;
	scanf("%lld %lld",&c,&t);
	for(long long p=1;p<=t;p++){
		
		scanf("%lld %lld",&n,&q);
		//输入权值 
		for(long long i=1;i<=n;i++){  
			long long x;
			scanf("%lld",&x);
			a[i].val = x;
		}
		//输入位置 
		for(long long i=1;i<=n;i++){
			long long x;
			scanf("%lld",&x);
			a[i].loc = x;
		}
		//创建还原点
		for(long long i=1;i<=n;i++)	bac[i] = a[i];
		//主体循环 
		for(long long o=1;o<=q;o++){
			scanf("%lld %lld %lld",&b,&y,&rtime);
			long long l=1,r=n;
			rev = false;
			//locate brave
			if(y<a[1].loc){
				l = -1; r = 1;
			}
			if(y>a[n].loc){
				l = n; r = -1;
			}
			for(long long i=2;i<=n && r!=-1 && l!=-1;i++){
				if(a[i-1].loc < y && a[i].loc > y){
					l = i-1; r = i;
					break;
				}
			}
//			printf("f--| l %lld | r %lld \n",l,r);
			//finish locate
			
			
			
			
			while(rtime>0){
//				printf("--| l %lld | r %lld \n",l,r);

				if(r==-1 && !rev) break;
				if(b < a[r].val && b < a[l].val) break;
				if(!rev){
					if(a[r].val	<= b){
						tmp = (a[r].loc - y); //算时间 
						if((rtime - tmp) < 0) break; //判断是否能到那一步，否则跳出
						rtime -= tmp; //是则完成计算 
						b += a[r].val;  //加权 
						y = a[r].loc;  //更新位置 
						a[r].val = 0; //怪死了权值归零 
						r++;  //更新指针 
						if(r>n) break; //后面还有怪吗 
						continue;
					}
					else{
						rev = true;
						continue;
					}
				}
				if(rev){
					if(a[l].val	<= b){
						tmp = (y - a[l].loc); //算时间 
						if((rtime - tmp) < 0) break; //判断是否能到那一步，否则跳出
						rtime -= tmp; //是则完成计算 
						b += a[l].val;  //加权
						y = a[l].loc;  //更新位置 
						a[l].val = 0; //怪死了权值归零
						l--;  //更新指针 
						if(l<0) break; //后面还有怪吗 
						continue;
					}
					else{
						rev = false;
						continue;
					}
				}
				
			}
			cout << b <<' ';
			//还原
			for(long long i=1;i<=n;i++)	a[i] = bac[i];
		}
		cout << endl;
		
		
		
		
		
		
		
	}


	fclose(stdin);
	fclose(stdout);
}
