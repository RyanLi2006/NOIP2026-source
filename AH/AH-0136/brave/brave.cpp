#include<bits/stdc++.h>
using namespace std;
#define N 500005
int c,t,n,q;
long long pla[N],ata[N],vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	long long sta,abi,tim,cnt2;
	int s,cnt,flag,flag2;
	cnt2=0;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&ata[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&pla[i]);
		}
		pla[n+1]=0,ata[n+1]=0;
		for(int i=1;i<=q;i++){
			cnt2++;
			scanf("%lld%lld%lld",&abi,&sta,&tim);
			s=upper_bound(pla+1,pla+n+1,sta)-pla,cnt=n,flag=1,flag2=0;
			tim-=(pla[s]-sta);
			while(cnt>0&&tim>=0&&s<=n){
				if(vis[s]!=cnt2){
					if(abi>=ata[s]){
						cnt--;
						abi+=ata[s];
						flag2=0;
						vis[s]=cnt2;
					}
					else{
						if(flag2){
							break;
						}
						flag*=-1;
						flag2=1;
					}
				}
				if(flag==1){
					if(s==n){
						break;
					}
					if(tim>=(pla[s+1]-pla[s])){
						tim-=(pla[s+1]-pla[s]);
					}
					else{
						break;
					}
					s++;
				}
				else{
					if(s==1){
						break;
					}
					if(tim>=(pla[s]-pla[s-1])){
						tim-=(pla[s]-pla[s-1]);
					}
					else{
						break;
					}
					s--;
				}
			}
			printf("%lld ",abi);
		}
		printf("\n");
	}
	return 0;
}
