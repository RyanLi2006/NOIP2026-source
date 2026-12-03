#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3+7,INT = 1e9;
int arr[N],hah[N];
int c,t,n,q,num;
int st[N],cnt = 0;
bool adf(int ar[N]){
	int ans = 0,ff = 0,k = 1;
	for(int i = 1;i<=n;i++){
//		printf("%lld ",ar[i]);
		ans += ar[i] * hah[i];
		ff += ar[i];
	}
//	printf("\n");
	for(int i = 1;i<=cnt;i++)
		if(st[i] == ans)	return 0;
//	printf("here");
	st[++cnt] = ans;
	while(ff--)	k *= q;
	num += k;
	return 1;
}
void dfs(int ar[N]){
	if(adf(ar) == 0)	return ;
	int a[N];
	for(int i = 1;i<=n;i++){
		for(int l = 1;l<=i;l++){
			for(int r = i;r<=n;r++){
				for(int k = 1;k<=n;k++){
					if(k >= l && k <= r)	a[k] = i;
					else	a[k] = ar[k];
				}
//				printf("hello");
//				for(int i = 1;i<=n;i++)
//					printf("%lld ",a[i]);
//				printf("\n");
				dfs(a);
			}
		}
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		cnt = 0;
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i<=n;i++){
			scanf("%lld",&arr[i]);
			hah[i] = rand()*INT+rand();
		}
		num = 0;	dfs(arr);
		printf("%lld\n",num);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
