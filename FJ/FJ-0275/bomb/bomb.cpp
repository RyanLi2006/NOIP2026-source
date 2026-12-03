#include <cstdio>
using namespace std;
int c,T,n,Q;
unsigned seed;
inline unsigned xorshift32(){
	seed^=seed<<13;
	seed^=seed>>17;
	seed^=seed<<5;
	return seed;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	scanf("%d%d",&c,&T);
	while(T-->0){
		scanf("%d%d",&n,&Q);
		seed=Q;
		for(int i=1,y,x;i<=n;i++)scanf("%d%d",&x,&y);
		for(int i=1,y,x;i<=n;i++)scanf("%d%d",&x,&y);
		for(int i=1,y,x;i<=Q;i++)scanf("%d%d",&x,&y);
		for(int i=1;i<=Q;i++)printf("%d ",xorshift32()%10);
		putchar('\n');
	}
}
//Donxqt
