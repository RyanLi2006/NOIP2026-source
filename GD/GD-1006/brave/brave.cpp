#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e5+15;
ll T, n, q, b, y, t;//n位魔物数量， q为次数，a为魔物战斗力，x为魔物坐标
ll i, j, f, k; 
struct AB{
	ll a, x, n, h;//n为下一个魔物，h为上一个魔物 
}d[N]; 
int main(){//b为勇者攻击力，y为勇者坐标，t为挑战用时 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%*d %lld", &T);
	while(T--){
		scanf("%lld %lld", &n, &q);
		for(i=1; i<=n; i++) scanf("%lld", &d[i].a);
		for(i=1; i<=n; i++) scanf("%lld", &d[i].x);
		while(q--){
			scanf("%lld %lld %lld", &b, &y, &t);
			for(i=1; i<=n; i++){
				d[i].n=i+1;
				d[i].h=i-1;
			} 
			f=1;//f为方向，1为正，-1为负
			for(i=1; i<=n&&i>=1&&t>=0; ){
				while(f==1&&d[i].x<y&&i<=n) i=d[i].n;//往前走到第一只魔物前
				while(f==-1&&d[i].x>y&&i>=1) i=d[i].h;//往后走到第一只魔物后 
				t-=abs(d[i].x-y);//走过去
				y=d[i].x; 
				if(t<0) break;//走不到魔物的位置 
				if(b<d[i].a&&((f==1&&b<d[d[i].h].a)||(f==-1&&b<d[d[i].n].a))) break;//走不通 
				if(b<d[i].a) f=-f;//转向 
				else{//击败这只魔物 
					b+=d[i].a;
					k=d[i].h;
					d[d[i].h].n=d[i].n;//我的上一个是我的下一个
					d[d[i].n].h=k;//我的一个是我的上个
				} 
//				printf("t=%d y=%d i=%d\n", t, y, i);
				if(f==1) i=d[i].n;//往前走 
				if(f==-1) i=d[i].h;//往后走
			} 
			printf("%lld ", b);
		} 
		printf("\n");
	}
	return 0;
}
