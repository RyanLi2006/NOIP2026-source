#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,b,y,j,now;
int fx,z;
int fail;
struct stu{
	int a,x,vis;
}u[500001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>u[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>u[i].x;
		}
		while(q--){
			fx=1;
			for(int i=1;i<=n;i++){
				u[i].vis=0;//我真是天才，这里写u[i].vis=1;我调了30min才找到 
			}
			//写反了现在y是攻击力，b是坐标 
			//写错了现在j是时间 
			cin>>y>>b>>j;
			if(b>u[n].x){
				printf("%lld",y);
				continue;
			}
			for(int i=1;i<=n;i++){
				if(u[i].x>b){
					if(u[i].x-b<=j){
						j-=u[i].x-b;
						now=i,z=1;
						break;
					}
					else{
						j=-1;
						break;
					}
				}
			}
			while(j>=0&&now>=1&&now<=n){
				if(u[now].vis==1){
					if(now+fx>n||now+fx<1){
						j=-1;
						break;
					}
					j-=abs(u[now].x-u[now+fx].x);
					now+=fx;
					continue;
				}
				if(u[now].a>y){
					fx=-fx;
					j-=abs(u[now].x-u[now+fx].x);
					now+=fx;
					fail++;
				}
				else{
					u[now].vis=1;
					y+=u[now].a;
					fail=0;
					if(now+fx>n||now+fx<1){
						j=-1;
						break;
					} 
					j-=abs(u[now].x-u[now+fx].x);
					now+=fx;
				}
				if(fail>=2){
					j=-1;
				}
			}
			printf("%lld ",y);
		}
		printf("\n"); 
	}
	//打完暴力跑路 36pts?
	return 0;
}
