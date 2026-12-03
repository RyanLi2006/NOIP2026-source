#include<bits/stdc++.h>
using namespace std;
int typ,g,n,m,L,R,mid,lt,rt,N,C[500005];
long long a[500005],x[500005],u[500005],v[500005],h[500005],B,Y,T;
bool p[500005],D;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&typ,&g);
	while(g--){
		scanf("%d%d",&n,&m);
		if(typ<=12){
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);//攻击力
				h[i]=h[i-1]+a[i];//前缀和，大跳时计算 
				u[i]=max(u[i-1],a[i]);//前缀最大值，判定向前是否全胜 
			}
			v[n+1]=0;
			for(int i=n;i>=1;i--)v[i]=max(v[i+1],a[i]);//后缀最大值，判定向后是否可以一直胜利 
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			while(m--){
				scanf("%lld%lld%lld",&B,&Y,&T);//攻击力 坐标 时间 
				L=0;R=n+1;
				while(L+1<R){
					mid=(L+R)>>1;
					if(x[mid]<=Y)L=mid;
					else R=mid;
				}
				//L R  即将挑战的左右魔物编号
				D=0;//朝向 0：右   1：左 
				while(1){
					if(!D){
						if(R>n||x[R]-Y>T)break;
						if(B>=v[R]){
							lt=R;
							rt=n+1;
							while(lt+1<rt){
								mid=(lt+rt)>>1;
								if(x[mid]-Y<=T)lt=mid;
								else rt=mid;
							}
							B=B+h[lt]-h[R-1];
							break;
						}
						T=T-x[R]+Y;
						Y=x[R];
						if(B>=a[R]){
							B=B+a[R];
							R++;
						}
						else{
							if(p[R])break;
							p[R]=1;
							N++;
							C[N]=R;
							D=1;
						}
					}
					else{
						if(L<1||Y-x[L]>T)break;
						if(B>=u[L]){
							rt=L;
							lt=0;
							while(lt+1<rt){
								mid=(lt+rt)>>1;
								if(Y-x[mid]<=T)rt=mid;
								else lt=mid;
							}
							B=B+h[L]-h[lt];
							break;
						}
						T=T-Y+x[L];
						Y=x[L];
						if(B>=a[L]){
							B=B+a[L];
							L--;
						}
						else{
							if(p[L])break;
							p[L]=1;
							N++;
							C[N]=L;
							D=0;
						}
					}
				}
				cout<<B<<" ";
				for(int i=1;i<=N;i++)p[C[i]]=0;//是否有在i失败过，若失败两次可直接退出 
				N=0;
			}
			cout<<"\n";
		}
		if(typ>=15&&typ<=17){
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);//攻击力
				h[i]=h[i-1]+a[i];//前缀和
				u[i]=max(u[i-1],a[i]-h[i-1]);
			}
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			while(m--){
				scanf("%lld%lld%lld",&B,&Y,&T);
				L=0;R=n+1;
				while(L+1<R){
					mid=(L+R)>>1;
					if(x[mid]-Y<=T&&u[mid]<=B)L=mid;
					else R=mid;
				}
				cout<<B+h[L]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}

