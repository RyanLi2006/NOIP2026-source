#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define x first
#define y second
inline int in(){
	static int a,f;
	static char ch;
	a=0,f=1;
	ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;
	for(;isdigit(ch);ch=getchar())a=(a<<1)+(a<<3)+ch-'0';
	return a*f;
}//ri(time)<1e15
const int N=5e5+123,NN=6e5+123;
int c,t,n,q,b,y,cnt;
long long r;
pii mons[N];
//
pii need[N];//b,r;
int oto[N],necnt=0,tn[N];//otto
void solvef12(){
	necnt=0; 
	need[0].x=0;
	for(int i=1;i<=n;i++){
		if(!necnt||mons[i].x-tn[i-1]>need[necnt].x){
			need[++necnt].y=mons[i].y-mons[1].y;//r=ti-t1;
			need[necnt].x=mons[i].x-tn[i-1];
			oto[necnt]=i;
		}
		tn[i]=tn[i-1]+mons[i].x;
	}//tn[0] 
}
inline bool check(int k){
	return mons[k].y<=y+r;
}
//
inline bool cmp(pii a,pii b){
	return a.y<b.y;
}
inline void init(){
	cnt=0;
	n=in();q=in();
	for(int i=1;i<=n;i++)mons[i].x=in();
	for(int i=1;i<=n;i++)mons[i].y=in();
	sort(mons+1,mons+n+1,cmp);
}
signed main(){//for c1~c9
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in();t=in();
	if(c>=15&&c<=17){
		while(t--){
			init();
			solvef12();
			for(int i=1;i<=q;i++){
				bool flgf12=0;
				int j,k;
				b=in();y=in();r=in();
				r-=mons[1].y-y;
				y=mons[1].y;
				for(j=1;j<=necnt;j++){
					if(r<need[j].y){
						flgf12=1;
						k=oto[j-1];
						break;
					}if(b<need[j].x)
					{
						k=oto[j]-1;
						break;
					}
				}
			int le,ri,mid;
			if(flgf12){
				le=k+1,ri=oto[j]-1; 
				while(le<=ri){
					mid=(le+ri)>>1;
					if(check(mid)){
					k=mid;le=mid+1;	
					}
					else ri=mid-1;
				}
			}if(j==necnt+1){
				k=oto[j-1];
				le=k+1,ri=n; 
				while(le<=ri){
					mid=(le+ri)>>1;
					if(check(mid)){
						k=mid;le=mid+1;	
					}
					else ri=mid-1;
				}
			}
			printf("%lld",b+tn[k]);
			printf(" ");
		}printf("\n");
		}
	}else{
		long long tn;int le,ri;
	bool tur,ht;
	while(t--){
		init();
		for(int i=1;i<=q;i++){
			b=in();y=in();r=in();
			tn=0;tur=ht=0;
			for(ri=1;ri<=n;ri++)if(mons[ri].y>y)break;
			le=ri-1;
			while((tur==0&&ri<=n)||(tur==1&&le>=1)){
				if(tur==0){
					tn+=mons[ri].y-y;
					y=mons[ri].y;
					if(tn>r)break;
					if(mons[ri].x>b){
						tur=1;
						ht=1;
					}
					else{
						ht=0;
						b+=mons[ri].x;
						ri++;
					}
				}else{
					tn+=y-mons[le].y;
					y=mons[le].y;
					if(tn>r)break;
					if(mons[le].x>b){
						tur=0;
						if(ht)break;
						ht=1;
					}
					else{
						ht=0;
						b+=mons[le].x;
						le--;
					}
				}
			}
			printf("%lld",b);
			if(i!=q)printf(" ");
			else printf("\n");
		}
	}
	}
	return 0;
} 
