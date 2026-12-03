#include<bits/stdc++.h>
using namespace std;
struct yuan{
	int ayz;//存数组原值 
	int xyz;
	int num;
}b[500005];
int a[500005],x[500005];//x怪位 a怪攻
int n;
int solve(int br,int y,int r,int fx){
	if(r==0) return br;
	if((y<0&&fx<0)||(y>n&&fx>0)) return br;
	if(x[y+fx]==1){
		if(br>=a[b[y+fx].num]){
			br+=a[b[y+fx].num];
			x[y+fx]=0;
		}
		else fx=-fx;
	}
	return solve(br,y+fx,r-1,fx);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			b[i].ayz=a[i];
		}
		for(int i=1;i<=n;i++){
			int c;
			scanf("%d",&c);
			x[c]=1;
			b[c].xyz=1;
			b[c].num=i;
		}
		while(q--){
			for(int i=0;i<=n;i++){
				a[i]=b[i].ayz;
				x[i]=b[i].xyz;
			}
			int br,y,r;//br攻 y位 r时 
			scanf("%d%d%d",&br,&y,&r);
			printf("%d",solve(br,y,r,1));
			cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}