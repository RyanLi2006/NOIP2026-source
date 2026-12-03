#include <bits/stdc++.h>
#define int long long
int n,q;
const int MAXN=7e5+5;
struct mowu{
	int gongji,poss;
}a[MAXN];
int s[MAXN];
int vis[MAXN];
int getans(int b,int y,int rr){
	int betw=0;//在betw和betw+1号之间的位置
	int direction=1;//1 -> -1 <-
	for(int i=1;i<n;i++){
		if(y>a[i].poss&&y<a[i+1].poss)betw=i;
	} 
	for(int i=1;i<=n;i++)vis[i]=0;
	if(y>a[n].poss){
		return b;
	}
	int l=betw,r=betw+1,currb=b,currpos=y,currtime=0;
	int shengli=0,flg=0;//目前这个方向上的胜利的数量 是否已经调过头了 
	while(1){
		if(direction==1){
			if(r==n+1){
				break;
			}
			if(a[r].poss-currpos<=rr-currtime){
				if(a[r].gongji<=currb){
					//赢了
//					std::cerr<<"勇者赢了第i只怪物 i="<<r<<' '<<currtime<<'\n';
					currtime+=a[r].poss-currpos;
					currb+=a[r].gongji; 
					currpos=a[r].poss;
					
					r++;shengli++;
				}
				else{
//					std::cerr<<"勇者输了第i只怪物 i="<<r<<' '<<currtime<<'\n';
					//输了
					if(shengli==0&&flg)break;
					currtime+=a[r].poss-currpos;
					currpos=a[r].poss;
					
					shengli=0;
					direction*=-1;
					flg=1;
				}
			}else break;
		}
		
		else{
//			std::cout<<"勇者向左走"<<'\n'; 
			if(l==0)break;
			if(currpos-a[l].poss<=rr-currtime){
//				std::cout<<"勇者向左走"<<'\n'; 
				if(a[l].gongji<=currb){
//					std::cerr<<"勇者赢了第i只怪物 i="<<l<<' '<<currtime<<'\n';
					currtime+=currpos-a[l].poss;
					currb+=a[l].gongji;
					currpos=a[l].poss;
					
					l--;shengli++;
				}else{
//					std::cerr<<"勇者输了第i只怪物 i="<<l<<' '<<currtime<<'\n';
					if(shengli==0){
						break;
					}currtime+=currpos-a[l].poss;
					currpos=a[l].poss;
					
					shengli=0;
					direction*=-1;
				}
			}else break;
		}
	}
	return currb;
}
void solve(){
	std::cin>>n>>q;
	for(int i=1;i<=n;i++){
		std::cin>>a[i].gongji;
	}
	for(int i=1;i<=n;i++){
		std::cin>>a[i].poss;
	} 
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].gongji; 
	}
	for(int i=1;i<=q;i++){
		int b,y,r;//dsa 
		std::cin>>b>>y>>r;
		if(i!=q)std::cout<<getans(b,y,r)<<' ';
		else std::cout<<getans(b,y,r)<<'\n';
	}
//	std::cout<<'\n';
}
signed main(){
	std::ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int c,T;
	std:: cin>>c>>T;
	while(T--){
		solve();
	}
    return 0;
}
//布瑞午 T2
//9:07
//我们先来考虑勇者会这么结束一次挑战
//勇者会先正着走 遇到一个打不过的就回去 倒着再收割一波 又打不过又回去
//如此往复 直到碰到两个完全打不过的就一直往复运动
//我们考虑勇者依次打败了哪些魔物
//这个直接模拟是比较容易的
//9:24了怎么还没有拿到非平凡的分数 /fn
//先去拿到平凡的分数吧 /ll
 
 


//本题可能需要较快的读入方式 
//多测可能需要清空


//离线？ 好像没有用？
 
