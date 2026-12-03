#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t;
int n,q;
int a[500010];
int x[500010];
int check(int y){
	//printf("small small check\n");
	int l=0,r=n;
	int mid=(l+r)/2+1;
	while(l<r){
		if(x[mid]<y)l=mid;
		else if(x[mid]>y)r=mid-1;
		mid=(l+r)/2+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		//printf("big sum t\n");
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			//printf("small sum q\n");
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);//攻击，坐标，时间 
			int left=check(y),right=left+1;
			bool d=1;
			bool fail=false;
			
			int tmes=0;
			while(tmes<=r){
				if(d==1){//向右边打 
					if(right>n)break;//右边没有怪了 
					if(x[right]-y+tmes<=r){
						//r-=(x[right]-y);
						tmes+=(x[right]-y);
						y=x[right];
						if(b>=a[right]){
							b+=a[right];
							right++;
							fail=false;
						}
						else{
							d=0;
							if(fail==true)break;
							fail=true;
						} 
					}
					else break;
				}
				else if(d==0){
					if(left<1)break;//左边没有怪了
					if(y-x[left]+tmes<=r){
						//r-=(y-x[left]);
						tmes+=(y-x[left]);
						y=x[left];
						if(b>=a[left]){
							b+=a[left];
							left--;
							fail=false;
						}
						else{
							d=1;
							if(fail==true)break;
							fail=true;
						} 
					}
					else break; 
				}
			}
			printf("%lld ",b);
			//if(q!=0)printf(" ");
		}
		puts("");
	}
	return 0;
}
//爱你，zsy同学。你真的很可爱。很高兴和你成为高中同学。 
//这话我想让你看见又不想让你看见。 
//这题题目叫做brave ，那我也be brave一次吧
//我很少见到像你这样热衷于理科的女生 
//你的数学真的很好，尤其是在细节的处理上。 
//这一点我自愧不如
//我原本想选物化生，直到听说你想选物化地，我的心理也发生了变化
//期中考试前，我开始认真复习地理，记了好多笔记
//地理于是成为了我小六门中第三好的（前两个是物化）
//可是我的总分却不如你。哎，怎么办呢。
//今年信竞打完，我大概率就要退役了
//在这之后，我还有什么比你更优的地方呢
//2026/11/28 10:26 
