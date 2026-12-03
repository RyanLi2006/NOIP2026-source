#include<bits/stdc++.h>
using namespace std;

using i64 = long long ;

const int N = 5e5 + 2 ;

int a[N],X[N];
int pre[N],nxt[N];
int b[N],Y[N];
i64 r[N];
i64 shang[N];

int Need[N];
i64 tot[N];

int C,T;
char Te;
int n,Q;

char Teshu(){
	if(C==0)
		return 'c';
//	if(C>=1&&C<=2||C>=4&&C<=6)
	if(C>=1&&C<=9)
		return 'a';
	if(C==3||C>=10&&C<=12)
		return 'b';
	if(C>=15&&C<=17)
		return 'c';
	if(C>=18&&C<=19)
		return 'd';
	return 'x';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	Te=Teshu();
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++)
			scanf("%d",a+i);
		for(int i=1;i<=n;i++)
			scanf("%d",X+i);
		for(int i=1;i<=Q;i++)
			scanf("%d%d%lld",b+i,Y+i,r+i);
		if(Te=='a'||Te=='x'){
			int pos,fx;
			i64 t,atk;
			for(int i=1;i<=Q;i++){
				pos=lower_bound(X+1,X+n+1,Y[i])-X;
				fx=1;
				t=r[i]-(X[pos]-Y[i]);
				atk=b[i];
				for(int i=1;i<=n;i++){
					pre[i]=i-1;
					nxt[i]=i+1;
					shang[i]=0;
				}
				while(t>=0){
					if(pos==0||pos==n+1)
						break;
					if(atk>=a[pos]){
						atk+=a[pos];
						nxt[pre[pos]]=nxt[pos];
						pre[nxt[pos]]=pre[pos];
					}else{
						if(atk==shang[i])
							break;
						shang[i]=atk;
						fx=-fx;
					}
					if(fx>0){
						t-=X[nxt[pos]]-X[pos];
						pos=nxt[pos];
					}else{
						t-=X[pos]-X[pre[pos]];
						pos=pre[pos];
					}
				}
				printf("%lld ",atk);
			}
		}
		if(Te=='c'){
			i64 atk=0;
			for(int i=1;i<=n;i++){
				tot[i]=tot[i-1]+a[i];
				if(atk<a[i]){
					Need[i]=Need[i-1]+a[i]-atk;
					atk=a[i];
				}else{
					Need[i]=Need[i-1];
				}
				//printf("Go to %d need attack %d .\n",i,Need[i]);
				atk+=a[i];
			}
			int pos1,pos2;
			for(int i=1;i<=Q;i++){
				pos1=upper_bound(Need+1,Need+n+1,b[i])-Need;
				if(Y[i]+r[i]>=X[n])
					pos2=n+10;
				else
					pos2=upper_bound(X+1,X+n+1,(int)(Y[i]+r[i]))-X;
				//printf("Attack could only go to %d .\n",pos1-1);
				//printf("Time could only go to %d .\n",pos2-1);
				printf("%lld ",b[i]+tot[min(pos1,pos2)-1]);
			}
		}
		puts("");
	}
	return 0;
}

