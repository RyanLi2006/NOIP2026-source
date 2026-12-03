#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
struct PII{
	int x,a,left;//位置 攻击 
}e[N];
int n;
int find(int y){
	int l=0,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(e[mid].x>=y) r=mid-1;
		else l=mid;
	}
	return l; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//有一条数轴，长度无限，一共有n个点，对应n个怪物，有攻击力和坐标，坐标严格递增 
	//你要进行q次行为，即每次行为发生时怪物都是初始状态，不管之前活的死的
	//每次行为，给你时间（也就是移动距离）D、初始攻击、初始坐标，而且初始方向一直都是x轴正方向
	//只要当前移动距离<D，你就可以继续；每当移动到怪物所在位置，如果：
	//1.攻击力<怪物攻击：你的攻击力+=怪物攻击 
	//2.>=攻击：立刻转向 至相反方向
	//输出每次行为的最终攻击力
	//首先是不是可以明确，如果角色卡在了两个怪物中间，而且这两个怪物的攻击力均大于自己，那死循环了，可以提前结束
	//(注意开long long) 
	//计划使用双指针，将自己面向方向的指针移动，之后假设距离允许，那么每到达一个点，D-
	//之后看另一侧的指针，使其移动至可以吃的地方
	int c,T;
	cin>>c>>T;
	while(T--){
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>e[i].a;
		for(int i=1;i<=n;i++) cin>>e[i].x;
		while(m--){
			long long ans,y,D;
			cin>>ans>>y>>D;
			int u=find(y);
//			printf("u=%d ",u);
			bool st=1;//方向 
//			for(int i=1;i<=n;i++) e[i].left=1;
			int sum=0;
			int i=u+1,j=u+1;
			while(e[j-1].a<=ans&&j>1) sum+=e[j-1].a,j--;
			int last=u+1;
			for(i,j;i<=n;i++){
//				
//				printf("sum=%d ",sum);
				if(D){
					if(st){
						if(i==u+1) D-=e[i].x-y;
						else D-=e[i].x-e[i-1].x;//移动了，距离得- 
						if(D<0) break;
						if(ans>=e[i].a){//和怪物比拼 赢了 
							ans+=e[i].a;
							while(e[j-1].a<=ans&&j>1) sum+=e[j-1].a,j--;
//							e[i].left=0;
						}else{//输了 
//							st=!st;
							//这时不用更新另一侧的答案，因为ans没更新 
							//那这时我们是不是不得不掉头？
							//掉头了，那只会有两种情况，其一，距离用尽，退出循环；其二，遇到或遇不到另一个需要掉头的，折返回来
							//对于第二种情况，我们是不是得顺便看看能不能回来，以及回来后答案能否保证继续往前？如果不能往前，退出循环。
							//这个时候，我们的j就派上用场
							if(e[i].x-e[j].x<=D){
//								printf("第%d次 此时左=%d 右=%d ",m,e[i].x-e[j].x,D);
								D-=e[i].x-e[j].x;
								ans+=sum,sum=0;
								for(j--;j>=1;j--){
									D-=e[j+1].x-e[j].x;
									if(D<0||e[j].a>ans) {D+=e[j+1].x-e[j].x;j++;break;}
									ans+=e[j].a;
								}
								if(j<1) j=1;
								last=j;
								//如果回不来，也要break
								if(e[i].x-e[j].x>D) break;
								else D-=e[i].x-e[j].x;
								//如果回来但是还是够不着
								if(ans<e[i].a) break;
							}
							else{
								//退出
								//最后一次计算答案 
//								printf("last=%d ",last);
								for(int k=last-1;k>=1;k--){
									D-=e[k+1].x-e[k].x;
									if(D<0||e[k].a>ans) break;
									ans+=e[k].a;
								}
							}
						}
					}
				}else break;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	} 
	return 0;
} 
