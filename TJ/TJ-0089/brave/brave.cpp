#include<cstdio>
#include<algorithm>
int n,q;
int a[200010];
int x[200010];
int b[200010];
int y[200010];
long long t[200010];
struct monster{
	int nxt;
	long long sc;
}p[200010];
void init_p(){
	for (int i=n;i>=1;){
		p[i].nxt=i+1;
		p[i].sc=a[i];
		while (i-1>=1&&a[i-1]>=a[i]){
			p[i-1].nxt=p[i].nxt;
			p[i-1].sc=p[i].sc+a[i-1];
			i--;
		}
		i--;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	if (c<15||c>17){
		while (T--){
			scanf("%d%d",&n,&q);
			for (int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			for (int i=1;i<=n;i++){
				scanf("%d",&x[i]);
			}
			for (int i=1;i<=q;i++){
				scanf("%d%d%lld",&b[i],&y[i],&t[i]);
			}
			for (int i=1;i<=q;i++){
				//puts("1");
				int l=1,r=n;
				while (l<r){//左边第一只魔物编号 右边第一只魔物编号 
					int mid=l+((r-l+1)>>1);
					if (x[mid]<y[i])l=mid;
					else r=mid-1;
				}
				if (x[l]>y[i])l=0,r=0;
			//	puts("2");
				r=l+1;
				int d=1;
				int nowy=y[i];
				long long nowb=(long long)b[i];
				long long nowr=t[i];
				while (nowr>0){
					if ((l<1&&d==-1)||(r>n&&d==1))break;
					if (d==1){
						if (nowr>=x[r]-nowy)nowr-=x[r]-nowy;
						else break;
						nowy=x[r];
						if (nowb>=a[r]){
							nowb+=a[r];
							r++;
						}
						else d=-1;
					}
					else {
						if (nowr>=nowy-x[l])nowr-=nowy-x[l];
						else break;
						nowy=x[l];
						if (nowb>=a[l]){
							nowb+=a[l];
							l--;
						}
						else d=1;
					}
					
				}
				printf("%lld%c",nowb," \n"[i==q]);
			}
		}
	}
	else {
		while (T--){
		
			scanf("%d%d",&n,&q);
			for (int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			for (int i=1;i<=n;i++){
				scanf("%d",&x[i]);
			}
			for (int i=1;i<=q;i++){
				scanf("%d%d%lld",&b[i],&y[i],&t[i]);
			}
			init_p();
			//puts("1");
			for (int i=1;i<=q;i++){
				int nowy=y[i];
				long long nowb=(long long)b[i];
				long long nowr=t[i];
				int r=1;
				while (nowr>0){		
					if (r>n)break;
					if (nowr>=x[r]-nowy&&nowb>=a[r]){
						nowr-=x[r]-nowy;
						nowy=x[r];
						//if (nowb>=a[r]){
						nowb+=p[r].sc;
						r=p[r].nxt;
						//}
					}
					else if (nowr>=x[r]-nowy){
						nowr-=x[r]-nowy;
						nowy=x[r];
						if (nowb>=a[r]){
							nowb+=a[r];
							r++;
						}
						else break;
					}
					else break;
				}
				printf("%lld%c",nowb," \n"[i==q]);
			}
		}
	}
	return 0;
}
