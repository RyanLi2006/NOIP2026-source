//刘树建 SN-0106 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
int n,fail,a[500010],x[500010],flag[500010];
long long ans;
long long judge(long long s,int forward){
	for (int i=s+forward;i>=1 && i<=n;i+=forward){
		if (flag[i]==0){
			return i;
		}
	}
	return -1;
}
void attack(long long s,long long t,long long ad,int forward){
	if (t<0){
		ans=ad;
		return;
	}
	if (ad>=a[s]){
		flag[s]=-1;
		fail=0;
		long long e=judge(s,forward);
		if (e==-1){
			ans=ad+a[s];
			return;
		}
		attack(e,t-(long long)abs(x[e]-x[s]),ad+a[s],forward);
	}else{
		fail++;
		if (fail>=2){
			ans=ad;
			return;
		}
		long long e=judge(s,-forward);
		if (e==-1){
			ans=ad;
			return;
		}
		attack(e,t-(long long)abs(x[e]-x[s]),ad,-forward);
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while (T--){
		int q;
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for (int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while (q--){
			long long ad,s,t;
			scanf("%lld%lld%lld",&ad,&s,&t);
			if (s>x[n]){
				printf("%lld ",ad);
				continue;
			}
			int so;
			for (int i=2;i<=n;i++){
				if (s<x[1]){
					so=1;
					break;
				}
				if (x[i]>s && x[i-1]<s){
					so=i;
					break;
				}
			}
			ans=0,fail=0;
			memset(flag,0,sizeof(flag));
			attack(so,t-x[so]+s,ad,1);
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
