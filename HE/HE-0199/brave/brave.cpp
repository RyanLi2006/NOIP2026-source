#include<bits/stdc++.h>
using namespace std;

const int maxn = 1e5 * 5 + 5;
int c,t;
int n,q;
int bj,yj;
int ans;
long long rj;

struct stu{
	int x,dead,a;
	//位置，死亡状态，攻击力 
}nn[maxn];

int xyy(int y){
	for (int i = 0;i <= n;i++){
		if (y >= nn[i].x && y <= nn[i+1].x) return i;
	}
}
//面朝方向，攻击力，索引位置，数轴位置，剩余时间s
void hit(int m,int aa,int xy,int xxy,long long time){
//	if (time <= 0) {
//		ans = aa;
//		return ;
//	}
	if (m == 1 && xy+1 > n){
		ans = aa;
		return ;
	}
	else if (m == 0 && xy-1 < 0){
		ans = aa;
		return ;
	}
	if (m == 1){
		if (nn[xy+1].dead == 0) {
			if (aa >= nn[xy+1].a){
				if (time-abs(nn[xy+1].x - xxy) < 0){
					ans = aa;
					return ;
				}
				else if (time-abs(nn[xy+1].x - xxy) == 0){
					ans = aa+nn[xy+1].a;
					return ;
				}
				else {
					nn[xy+1].dead=1; 
					hit(1,aa+nn[xy+1].a,xy+1,nn[xy+1].x,time-abs(nn[xy+1].x - xxy));
				}
			}
			else {
				if (time-abs(nn[xy+1].x - xxy) <= 0){
					ans = aa;
					return ;
				}
				else {
					hit(0,aa,xy+1,nn[xy+1].x,time-abs(nn[xy+1].x - xxy));
				}
			}
		} 
		else {
			if (time-abs(nn[xy+1].x - xxy) <= 0){
				ans = aa;
				return ;
			}
			else {
				hit(1,aa,xy+1,nn[xy+1].x,time-abs(nn[xy+1].x - xxy));
			}
		}
	}
	else if (m == 0){
		if (nn[xy-1].dead == 0) {
			if (aa >= nn[xy-1].a){
				if (time-abs(nn[xy-1].x - xxy) < 0){
					ans = aa;
					return ;
				}
				else if (time-abs(nn[xy-1].x - xxy) == 0){
					ans = aa+nn[xy-1].a;
					return ;
				}
				else {
					nn[xy-1].dead=1; 
					hit(0,aa+nn[xy-1].a,xy-1,nn[xy-1].x,time-abs(nn[xy-1].x - xxy));
				}
			}
			else {
				if (time-abs(nn[xy-1].x - xxy) <= 0){
					ans = aa;
					return ;
				}
				else {
					hit(1,aa,xy-1,nn[xy-1].x,time-abs(nn[xy-1].x - xxy));
				}
			}
		} 
		else {
			if (time-abs(nn[xy-1].x - xxy) <= 0){
				ans = aa;
				return ;
			}
			else {
				hit(1,aa,xy-1,nn[xy-1].x,time-abs(nn[xy-1].x - xxy));
			}
		}
	}
	return ;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cout << nn[0].dead;
	scanf("%d %d", &c, &t);
	while (t--){
		scanf("%d %d", &n, &q);
		//cout << n << q << endl;
		for (int i = 1;i <= n;i++) cin >> nn[i].a;
		for (int i = 1;i <= n;i++) cin >> nn[i].x;
		while (q--){
			scanf("%d %d %lld",&bj, &yj, &rj);
			int begin = xyy(yj);
			//cout << begin;
			hit(1,bj,begin,yj,rj);
			printf("%d ",ans);
			for (int i = 1;i <= n;i++) nn[i].dead = 0;
		}
		printf("\n");
	}
	return 0;
	
	
	
	
	
	
	/*
	虽然但是，这应该是我OI生涯第一次NOIP,当然也是最后一次，
	面对繁冗的whk,没有额外的精力学OI了，四年也就这一次NOIP了 
	如果你看到这段文字，祝你RP++，如果不是迫不得已，一定不要放弃！！！
	update：2026/11/28/12:00 
	*/
}
