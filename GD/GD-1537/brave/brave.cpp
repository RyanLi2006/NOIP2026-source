#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long b,y,r;//攻击力，坐标，时长 
long long a[500010],x[500010],ans[500010];//攻击力，坐标
void solve(int g){
	bool turn=true;
	//1是右,0是左 
	int left=lower_bound(x+1,x+n+1,y)-x-1,right=left+1;
	//记录怪兽坐标下标
	bool losel=false,loser=false;
	while(r>0){
		if(losel&&loser){
			break;
		}
		if(turn){
			if(right>n){
				//没有怪兽
				break;
			}else{
				if(x[right]-y>r){
					//没时间
					break; 
				}else{
					if(b<a[right]){
						//打不过 
						r-=2*(x[right]-y);
						turn=false;
						loser=true;
						continue;
					}else{
						//打 
						r-=(x[right]-y);
						y=x[right];
						b+=a[right];
						right++;
						losel=loser=false;
					}
				}
			}
		}else{
			if(left<1){
				//没有怪兽
				break;
			}else{
				if(y-x[left]>r){
					//没时间
					break;
				}else{
					if(b<a[left]){
						//打不过
						r-=2*(y-x[left]);
						turn=true;
						losel=true;
						continue;
					}else{
						//打 
						r-=(y-x[left]);
						y=x[left];
						b+=a[left];
						left--;
						losel=loser=false;
					}
				}
			}
		}
	}
	ans[g]=b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			solve(i);
		}
		for(int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		} 
		printf("\n");
	}
	return 0;
}
