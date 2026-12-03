#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		int att[n+20],pos[n+20],ans[q+20];
		int k=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&att[i]);
		} 
		for(int i=1;i<=n;i++){
			scanf("%d",&pos[i]);
		}
		while(q--){
		//
			ll b,y,r;
			cin>>b>>y>>r;//b武力值 y位置 r时间 
			short d=1;//1正方向,-1负方向
			int L=-1,R=-1;
			for(int i=1;i<=n;i++){
				if(pos[i]<y){
					L=i;
				}else if(pos[i]>y){
					R=i;
					break;
				} 
			} 
			while(r>=0&&L>=1&&R<=n){
				if(d==1&&r!=-1){//向前走 
					r-=(pos[R]-y);
					if(r<0){
						break;
					}
					y=pos[R];
					if(b>=att[R]){//打过了 
						b+=att[R];
						R++;
					}else{//没打过 
						d=-1;
					}
				}else if(L!=-1){//向后走 
					r-=(y-pos[L]);
					if(r<0){
						break;
					}
					y=pos[L];
					if(b>=att[L]){//打过了 
						b+=att[L];
						L--;
					}else{//没打过 
						d=1;
					}
				}
			}
			ans[++k]=b;
		}
		for(int i=1;i<=k;i++){
			printf("%d",ans[i]);
			printf(" ");
		}
		printf("\n");
	}
	return 0;
}
