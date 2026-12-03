#include<bits/stdc++.h>
using namespace std;
bool isprm[31702];
int prm[3502],len,C,T,a,b,c,cf,hp[35],num[35],tot;
long long ans;
int qkpow(int x,int t){
	int res=1;
	while(t){
		if(t%2==1)res=res*x;
		x=x*x;
		t/=2;
	}
	return res;
}
void dfs(int step,int sum){
	int bs=(a-1)/sum+1;
	int qa=bs*sum,qb=qa+cf;
	ans=min(ans,1LL*qa/sum*qb);
	if(step>tot)return ;
	for(int i=0;i<=num[step];i++)dfs(step+1,sum*qkpow(hp[step],i));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	isprm[1]=1;
	for(int i=2;i<=31700;i++){
		if(isprm[i])continue;
		for(int j=2;i*j<=31700;j++)isprm[i*j]=1;
	}
	for(int i=1;i<=31700;i++){
		if(!isprm[i])prm[++len]=i;
	}
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b)swap(a,b);
		if(a==1){
			printf("%d\n",b);
			continue;
		}
		c=b-a;
		cf=c;
		if(c==0){
			printf("%d\n",a);
			continue;
		}
		if(c==1){
			printf("%lld\n",1LL*a*b);
			continue;
		}
		int pos=1;
		bool flag=1;
		tot=0;
		memset(hp,0,sizeof(hp));
		memset(num,0,sizeof(num));
		while(c!=1&&pos<=len){
			if(c%prm[pos]==0){
				if(flag){
					hp[++tot]=prm[pos];
					flag=0;
				}
				num[tot]++;
				c=c/prm[pos];
			}
			else{
				pos++;
				flag=1;
			}
		}
		if(tot==0){
			printf("%lld\n",min(1LL*((a-1)/c+2)*c,1LL*a*b));
			continue;
		}
		ans=(1LL<<62);
		dfs(1,1);
		printf("%lld\n",ans);
	}
	return 0;
}
