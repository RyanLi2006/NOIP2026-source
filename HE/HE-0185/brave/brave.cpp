#include<bits/stdc++.h>
using namespace std;
const int N=50005;
typedef long long ll;
ll x[N],a[N]; //x是怪的位置 a是怪强度 
ll z;//当前坐标 
ll n,q,b,r,d[N];//n怪数量 q挑战次数 b本次攻击力 r本次时间  
bool c[N],fang,asd; //怪的死活 方向  特判是否继续 
ll ccc,ttt;
	int sk=0;
	int liqing=114514;
	int zhangzhigang=114514;
	int maxuefeng=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&ccc,&ttt);
	while(ttt--){
		for(int i=1;i<=n;i++){//清空 
			x[i]=0;
			a[i]=0;
			c[i]=true;
		}
	int luotianyi=66;
	scanf("%lld %lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}	
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
		c[i]=true;
	}		
	//输入
		ll qwe=q;
	while(q--){//挑战次数 
	scanf("%lld %lld %lld",&b,&z,&r);
		asd=true;
		int wei=1;//搜索当前处于哪个怪前面 
		bool asdf=true;
		while(asdf){
			if(wei==n&&x[wei]<z){//特判在不在最后 
				if(qwe==1){
					printf("%lld\n",b);
						}
				else if(qwe!=1){
						printf("%lld ",b);
							}
			asd=false;
			asdf=false;
			}
			else if(x[wei]>z){
			asdf=false;	
			break; 
			}
			wei++;
		}
		if(asd){
			wei--;//当前在的怪的相对位置 
			fang=true;
		while(r>0){//开始模拟 
		if(fang){
				if(wei==n){
					if(qwe==1){
						printf("%lld\n",b);
									}
			else if(qwe!=1){
				printf("%lld ",b);
						}	
				asd=false;
				break;	
				}
			if(r<(x[wei]-z)){//能不能到 
			if(qwe==1){
				printf("%lld\n",b);
					}
			else if(qwe!=1){
					printf("%lld ",b);
					}
				asd=false;
				break;
			}
			wei++;//走 
			r-=x[wei]-z;
			z=x[wei];
			if(d[wei]!=0){
			if(qwe==1){
	printf("%lld\n",b);
}
else if(qwe!=1){
	printf("%lld ",b);
}	
				asd=false;
				break;	
			}
			if(!c[wei]){
				continue;
			}
			if(c[wei]){
				if(b<a[wei]){//输 
					fang=false;
					d[wei]++;
				}
				else if(b>=a[wei]){//赢 
				c[wei]=false;
				b+=a[wei];
				}	
			}
			r-=x[wei]-z;
			continue;
		}

		if(!fang){//反向 
			if(wei==0){//走到头 
			if(qwe==1){
	printf("%lld\n",b);
}
else if(qwe!=1){
	printf("%lld ",b);
}
				asd=false;
				break;	
			} 
			if(r<(z-x[wei])){
				if(qwe==1){
	printf("%lld\n",b);
}
else if(qwe!=1){
	printf("%lld ",b);
}
				asd=false;
				break;
			} 
			wei--;
			r-=x[wei]-z;
			z=x[wei];
			if(d[wei]!=0){
		if(qwe==1){
	printf("%lld\n",b);
}
else if(qwe!=1){
	printf("%lld ",b);
}
				asd=false;
				break;	
			}
			
				if(b<a[wei]){//输 
					fang=true;
					d[wei]++;
				}
				else if(b>=a[wei]){//赢 
				c[wei]=false;
				b+=a[wei];
				}

			continue;
		}
	}
		}//if
	qwe--;
	if(asd&&qwe==1){
	printf("%lld\n",b);		
	}
	else if(asd&&qwe!=1){
	printf("%lld ",b);		
	}
}//q
	}//t

	return 0;
}

