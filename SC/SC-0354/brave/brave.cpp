#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll n,q;//魔物数量，挑战次数 
ll a[N];//魔物的攻击力
ll x[N];//魔物坐标
ll b[N],y[N],r[N];//初始攻击力，初始坐标，挑战时间 
bool mark[N];//标记击败的魔物 
bool p=1;//标记方向 
int flag;//标记输赢 
void move(ll cnt){// cnt为轮数 
	if(y[cnt]<x[1]&&p==1){
		r[cnt]-=(x[1]-y[cnt]);
		y[cnt]=x[1];
		return;
	}
	else if(y[cnt]<=x[1]&&p==0){
		r[cnt]=-1;
		return;
	}
	else if(y[cnt]>x[n]&&p==0){
		r[cnt]-=(y[cnt]-x[n]);
		y[cnt]=x[n];
		return;
	}
	else if(y[cnt]>=x[n]&&p==1){
		r[cnt]=-1;
		return;
	}
	else if(y[cnt]==x[1]&&p==1){
		r[cnt]-=(x[2]-y[cnt]);
		y[cnt]=x[2];
		return;
	}
	else if(y[cnt]==x[n]&&p==0){
		r[cnt]-=(y[cnt]-x[n-1]);
		y[cnt]=x[n-1];
		return;
	}
	for(ll i=2;i<=n;++i){
		if(x[i-1]<y[cnt]&&x[i]>y[cnt]){
			if(p==1){
				r[cnt]-=(x[i]-y[cnt]);
				y[cnt]=x[i];
				return;
			}
			else{
				r[cnt]-=(y[cnt]-x[i-1]);
				y[cnt]=x[i-1];
				return;
			}
		}
		else if(y[cnt]==x[i]){
			if(p==1){
				r[cnt]-=(x[i+1]-y[cnt]);
				y[cnt]=x[i+1];
				return;
			}
			else{
				r[cnt]-=(y[cnt]-x[i-1]);
				y[cnt]=x[i-1];
				return;
			}
		}
	}
}
void fight(ll cnt){//输入轮数 
	for(ll i=1;i<=n;++i){
		if(x[i]==y[cnt]&&mark[i]==0){
			if(b[cnt]>=a[i]){
				mark[i]=1;
				b[cnt]+=a[i];
				flag=0;
				return;
			}
			else{
				p=!p;
				flag++;;
				return;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(ll i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		for(ll i=1;i<=n;++i){
			scanf("%lld",&x[i]);
		}
		for(ll i=1;i<=q;++i){
			scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
		}
		for(ll i=1;i<=q;++i){
			for(ll j=1;j<=n;++j){
				mark[j]=0;
			}
			p=1;
			flag=0;
			while(r[i]>=0){
				move(i);
				if(r[i]<0){
					printf("%lld ",b[i]);
					break;
				}
				fight(i);
				if(flag>1){
					printf("%lld ",b[i]);
					break;
				}
			}
		}
		printf("\n");
	}
	return 0;
}