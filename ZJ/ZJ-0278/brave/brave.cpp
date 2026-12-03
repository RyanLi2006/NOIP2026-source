#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
//rp++
//freopen(你被骗了
//（接上句）((5d6d16d))<ruby>Never gonna</ruby> | (2.2.1~)<ruby>let you down.</ruby> | ((6)0.)（接下句）||
#define int long long
const int maxn=1<<19;
int Test_ID,T,n,q,a[maxn],x[maxn],b,y,r;
void SP_C();
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>Test_ID>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];//递增
		while(q--) {
			cin>>b>>y>>r;
			int sy=y;
			int dir=1;
			int i=lower_bound(x+1,x+1+n,y)-x-1;
			int L=i,R=i+1; 
			int oL=-2,oR=-2;
			while(r) {
				if(y>=x[n]&&dir==1||y<=x[1]&&dir==-1)break;//！？俺无敌？！
				if(abs(x[i+dir]-y)<=r) {//前进四！
					i+=dir;
					r-=abs(x[i]-y);
					y=x[i];
					if(b>=a[i]) {//优→势在我↑
						b+=a[i];
						if(dir==1)L++;
						else R--;
						if(i==n&&dir==1||i==1&&dir==-1)break;//！？俺无敌？！
					} else {//我→不↓明↑白↓
						if(dir==1) {//(35)<ruby>返指</ruby> | 61e(76)5<ruby>五岳和三</ruby> | 3---<ruby>江</ruby> ||
							if(14<Test_ID&&Test_ID<18)break;
							dir=-1;
							if(oR==R)break;
							i=R;
							oR=R;
							r-=abs(y-sy);
							y=sy;
						} else{//(3235)<ruby>怎改定局</ruby> | 6(3e)2e3e(3e~)<ruby>兵败皆如覆</ruby> | (3e)5e.水 |
						//诶真能反攻，左边还有兵力
							dir=1;
							if(oL==L)break;
							i=L;
							oL=L;
							r-=abs(y-sy);
							y=sy;
						}
					}
				} else break; //(5e6e3e5e)<ruby>老骥长嘶</ruby> | 2e(3e)2e.3e<ruby>窄袖难拭</ruby> | 5e(3e)2e.<ruby>征人泪</ruby>|
			}
			cout<<b;
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
所有昆图普塔卡提考特苏瓦西拉松的位置都严格升序？！シシフ你还真有big#Surprise啊
SP_A: \forall j \in [1,q] , r_j \le 1000
SP_B: \forall i \in [1,n] , a_i \le 30
SP_C: \forall j \in [1,q] , y_j \le x_1
	只要碰到无法打败的直接结束
SP_D: \forall j_1,j_2 \in [1,q] , y_{j_1} = y_{j_2}
	只执行一次程序，似乎是提醒我们可以离线？
	算了，反正我也忘了莫队怎么写
唉，只会写模拟了
*/
