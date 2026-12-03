#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e7+10;
const ll INF=1e18;
ll a,b,c,mn;
int ce,T,zhi[N],t[N];
int han[N],num[N],muqian;
void fin(){
	int tot=0;
	for(int i=2;i<=N-10;i++){
		if(t[i]==0){
			tot++;
			zhi[tot]=i;
		}
		for(int j=1;zhi[j]*i<=N-10 && j<=tot;j++){
			t[i*j]=1;
		}
	}
}
void check(int cc){
	int cha=a%cc,jia=0;
	if(cha!=0){
		jia=cc-cha;
	}
	ll a1=a+jia,b1=b+jia;
	a1/=cc;
	a1*=b1;
	mn=min(mn,a1);
}
void dfs(int x,int now,int cc){
	if(now>x){
		check(cc);
		return;
	}
	int c1=cc;
	dfs(x,now+1,c1);
	for(int i=1;i<=num[now];i++){
		c1*=han[now];
		dfs(x,now+1,c1);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&ce,&T);
	if(ce<=9 || ce==13 || ce==14 || ce==15){
		fin();
		while(T--){
			scanf("%lld %lld",&a,&b);
			if(a==b){
				printf("%lld\n",a);
				continue;
			}
			mn=a*b;
			if(a>b){
				ll a1=a;
				a=b;
				b=a1;
			}
			c=b-a;
			ll c1=c;
			int oto=1,id=0;
			while(c1>1){
				if(c1%zhi[oto]==0){
					id++;
					han[id]=zhi[oto];
					num[id]=0;
				}
				while(c1%zhi[oto]==0){
					c1/=zhi[oto];
					num[id]++;
				}
				oto++;
			}
			muqian=1;
			dfs(id,1,1);
			printf("%lld\n",mn);
		}
	}else if(ce==10 || ce==11 || ce==12){
		while(T--){
			scanf("%lld %lld",&a,&b);
			mn=a*b;
			printf("%lld\n",mn);
		}
	}else if(ce==16 || ce==17 || ce==18){
		while(T--){
			scanf("%lld %lld",&a,&b);
			mn=a*b;
			if(a>b){
				ll a1=a;
				a=b;
				b=a1;
			}
			c=b-a;
			check(c);
			printf("%lld\n",mn);
		}
	}else{
		fin();
		while(T--){
			scanf("%lld %lld",&a,&b);
			if(a==b){
				printf("%lld\n",a);
				continue;
			}
			mn=a*b;
			if(a>b){
				ll a1=a;
				a=b;
				b=a1;
			}
			c=b-a;
			ll c1=c;
			int oto=1,id=0;
			while(c1>1){
				if(c1%zhi[oto]==0){
					id++;
					han[id]=zhi[oto];
					num[id]=0;
				}
				while(c1%zhi[oto]==0){
					c1/=zhi[oto];
					num[id]++;
				}
				oto++;
			}
			muqian=1;
			dfs(id,1,1);
			printf("%lld\n",mn);
		}
	}
	return 0;
}
