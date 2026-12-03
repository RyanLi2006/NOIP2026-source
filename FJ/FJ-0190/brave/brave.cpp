#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N=5e5+5;

ll sub,T,n,q;
struct monster{ll atk,pos;}a[N];
//struct challenge{ll atk,pos,tim;}c[N];

ll read(){
	ll x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	sub=read(),T=read();while(T--){
		n=read(),q=read();
		for(ll i=1;i<=n;++i)a[i].atk=read();
		for(ll i=1;i<=n;++i)a[i].pos=read();
		while(q--){
			ll x=read(),y=read(),z=read();// atteck pos time
			ll l=1,r=n,p;
			if(y>a[n].pos){printf("%lld ",x);continue;}
			if(y<a[1].pos)p=1;
			while(l<r){ll mid=(l+r)/2;if(a[mid].pos<y)l=mid+1;else r=mid;}
			
			p=l;l=p-1;r=p;ll now=y,flag=1;
//			printf("\n l=%lld,r=%lld,p=%lld\n",l,r,p);
			while(z){
//				printf("z= %lld,flag=%lld,now=%lld,l=%lld,r=%lld\n",z,flag,now,l,r);
				
				if((flag==1&&r>n)||(flag==2&&l<1))break;
				if(a[r].atk>x&&a[l].atk>x)break;
				if(flag==1){
//					printf("enter?!\n");
					
					if(z-abs(a[r].pos-now)<0)break;
					if(z-abs(a[r].pos-now)==0){if(a[r].atk<=x)x+=a[r].atk;break; }
					z-=abs(a[r].pos-now);now=a[r].pos;
					if(a[r].atk<=x){x+=a[r].atk;++r;}else flag=2;
				}
				else{
					if(z-abs(a[l].pos-now)<0)break;
					if(z-abs(a[l].pos-now)==0){if(a[l].atk<=x)x+=a[l].atk;break; }
					z-=abs(a[l].pos-now);now=a[l].pos;
					if(a[l].atk<=x){x+=a[l].atk;--l;}else flag=1;
//					printf("%lld \n",x);
				}
			}
			printf("%lld ",x);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100

*/
