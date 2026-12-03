#include<bits/stdc++.h>
using namespace std;
const int N=5e5,Q=5e5;
#define int long long
long long x[N],a[N],s[N];
int lm[N],rm[N];
int st[N],top=0;
void solve(){
	int n,q;
	scanf("%lld %lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	
	
	
	lm[1]=0,rm[n]=n;
	for(int i=1;i<=n;i++){
		while(top>0&&s[i-1]-s[st[top]-1]+a[st[top]]<a[i]){
			rm[st[top--]]=i-1;
		}
		st[++top]=i;
	}
	while(top>0)rm[st[top--]]=n;
	for(int i=n;i>=1;i--){
		while(top>0&&s[st[top]]+a[st[top]]-s[i]<a[i]){
			lm[st[top--]]=i+1;
		}
		st[++top]=i;
	}
	while(top>0)lm[st[top--]]=1;
	
//	for(int i=1;i<=n;i++){
//		printf("%lld ",lm[i]);
//	}
//	printf("\n");
//	for(int i=1;i<=n;i++){
//		printf("%lld ",rm[i]);
//	}
//	printf("\n");
//	cout<<"Ok"<<endl;
	
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	
//	printf("X:\n");
//	for(int i=1;i<=n;i++){
//		printf("%lld ",x[i]);
//	}
//	printf("\n");
	
	long long b,y,r;
	for(int j=1;j<=q;j++){
		scanf("%lld %lld %lld",&b,&y,&r);
//		printf("\nChallenge %lld...\n   Begin with b=%lld , y=%lld ; r=%lld ;\n",j,b,y,r);
		int L=1,R=n,now=0;
		if(y>x[n]){
			printf("%lld",b);
			if(j!=q)printf(" ");
			continue;
		}
		else if(y<x[1]){
			L=0,R=1;
		}
		else {
			while(L<R){
				int mid=L+(R-L)/2;
				if(x[mid]<y)L=mid+1;
				else R=mid;
			}
		}	
		int dir=1,t=0,Failed=0;
		L=R-1,now=R,t=x[R]-y,y=x[R];
		while(t<=r){
//			printf("\nMonitoring:\n   Time= %lld ;\n   now= %lld ; y= %lld ;\n   b= %lld ; dir= %lld ;\n   L= %lld ;   R= %lld ;\n",t,now,y,b,dir,L,R);
			if(b>=a[now]){
//				printf("Win At%lld\n",now);
				Failed=0;
				if(dir==1){
					if(now==n){
						b+=a[now];
//						printf("\nbreak as Right out\n");
						break;
					}
					int to=rm[now];
					if(t+x[to]-y>r){
						int ll=now,rr=to;
						while(ll<rr){
							int mid=ll+(rr-ll)/2;
							if(t+x[mid]-y>r)rr=mid;
							else ll=mid+1;
						}
						to=rr-1;
						b+=s[to]-s[now-1];
//						printf("\nbreak as Time out\n");
						break;
					}
					t+=x[to]-y;
					b+=s[to]-s[now-1];
					y=x[to],now=to;
					if(now>=n||t+x[now+1]-y>r){
//						printf("\nbreak as Rght/Time out\n");
						break;
					}
					now++;
					t+=x[now]-y;
					y=x[now];
					R=now;
				}
				else{
					if(now==1){
						b+=a[now];
//						printf("\nbreak as Left out\n");
						break;
					}
					int to=lm[now];
					if(t+y-x[to]>r){
						int ll=to,rr=now;
						while(ll<rr){
							int mid=ll+(rr-ll+1)/2;
							if(t+y-x[mid]>r)ll=mid;
							else rr=mid-1;
						}
						to=ll+1;
						b+=s[now]-s[to-1];
//						printf("\nbreak as Time out\n");
						break;
					}
					t+=y-x[to];
					b+=s[now]-s[to-1];
					y=x[to],now=to;
					if(now<=1||t+y-x[now-1]>r){
//						printf("\nbreak as Left/Time out\n");
						break;
					}
					now--;
					t+=y-x[now];
					y=x[now];
					L=now;
				}
			}
			else{
//				printf("Failed At %lld.\n",now);
				if(Failed==1){
//					printf("\nbreak as Failing\n");
//					printf("%lld ",b);
					break;
				}
				Failed=1;
				if(dir==1){
					if(t+y-x[L]>r){
//						printf("\nbreak at line 140\n");
//						printf("lld ",b);
						break;
					}
					t+=y-x[L];
					now=L,y=x[L];
				}
				else{
					if(t+x[R]-y>r){
//						printf("\nbreak at line 149\n");
//						printf("lld ",b);
						break;
					}
					t+=x[R]-y;
					now=R,y=x[R];
				}
				dir=-dir;
			}
			
			
			
//			printf("\nMonitoring:\n   Time= %lld ;\n   now= %lld ; y= %lld ;\n   b= %lld ; dir= %lld ;\n   L= %lld ;   R= %lld ;\n",t,now,y,b,dir,L,R);
			
		}
		printf("%lld",b);
		if(j!=q)printf(" ");
	
//		cout<<endl;
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld %lld",&c,&t);
	for(int i=1;i<=t;i++){
//		printf("Solving point %lld ...\n",i);
		solve();
	}
	return 0;
}
