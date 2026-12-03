//东子 东子 东子 东子 东子 
//东子 东子 东子 东子 东子
//东子 东子 东子 东子 东子 
#include<bits/stdc++.h>// 窗外的天气 
using namespace std;// 就像是 
#define ll long long// 你多变的表情 
const int N=5e5+5;// 哦 
int c,t;// 下雨了 
int a[N];// 雨陪我哭泣 
int d[N];// 看不清 
int n,q;// 我也不想看清 
bool s;// 哦 
ll bbs(ll b,int y,ll r){
ll ans=b;// 在茈发动的前41秒 
		for(int j=1;j<=r;j++){
			if(y>d[n])return ans;// 我把代码炸了 
				for(int i=1;i<=n;i++){
					if(y==d[i]&&ans>=(ll)a[i]){
							ans+=(ll)a[i];// sumo炸了 
							a[i]=0;// wutiaowu炸了 
					}else if(y==d[i]&&ans<(ll)a[i]){
						ans+=0;// 爆炸爆炸爆炸 
						s=!s;
					}
					y+=(s==0)?(1):(-1);
				}
			
			}
       return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&d[i]);
		for(int i=1;i<=q;i++){
			ll b;
			int y;
			ll r;
			scanf("%lld%d%lld",&b,&y,&r);
			printf("%lld ",bbs(b,y,r));
		}
		printf("\n");
	}
	
	return  0;
}
