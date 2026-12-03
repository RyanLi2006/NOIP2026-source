#include <bits/stdc++.h>
using namespace std;

template <typename type>
inline void read(type& val){
	bool flag=false;
	char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-')
			flag=true;
		ch=getchar();
	}
	val=0;
	while('0'<=ch&&ch<='9'){
		val=val*10+(ch-'0');
		ch=getchar();
	}
	if(flag)
		val=-val;
}
int ___top=0,___dig[32];
template <typename type>
inline void write(type val){
	if(val<0){
		val=-val;
		putchar('-');
	}
	do{
		___dig[++___top]=val%10;
		val/=10;
	}while(val);
	while(___top)
		putchar('0'+___dig[___top--]);
}

using ll=long long;
const int maxN=5e5,logN=19;
int TEST_CASE_INDEX;
int n,q,maxa,a[maxN+5],p[maxN+5];
ll s[maxN+5],Lmaxv[logN][maxN+5],Rmaxv[logN][maxN+5];
inline int Lget(ll att,int pre){
	if(att>=maxa)
		return 0;
	ll val=att+s[pre];
	for(int bit=18;bit>=0;bit--){
		int newpre=pre-(1<<bit);
		if(newpre+1>=1&&Lmaxv[bit][newpre+1]<=val)
			pre=newpre;
	}
	return pre;
}
inline int Rget(ll att,int nxt){
	if(att>=maxa)
		return n+1;
	ll val=att-s[nxt-1];
	for(int bit=18;bit>=0;bit--){
		int newnxt=nxt+(1<<bit);
		if(newnxt-1<=n&&Rmaxv[bit][nxt]<=val)
			nxt=newnxt;
	}
	return nxt;
}
inline void Lgo(ll& att,ll& pos,ll& tim,ll dis,int& leat,int& reat){
//	printf("L att=%lld pos=%lld tim=%lld dis=%lld leat=%d reat=%d\n",att,pos,tim,dis,leat,reat);
	tim-=dis;
	if(!(pos<p[1]||p[n]<pos-dis)){
		int lpos=lower_bound(p+1,p+n+1,pos-dis)-p;
		int rpos=((pos>=p[n])?(n):(upper_bound(p+1,p+n+1,pos)-p-1));
		if(lpos<=rpos){
			if(leat==-1){
				leat=lpos,reat=rpos;
				att+=s[reat]-s[leat-1];
			}else{
				att-=s[reat]-s[leat-1];
				leat=min(leat,lpos);			
				reat=max(reat,rpos);
				att+=s[reat]-s[leat-1];
			}
		}
	}
	pos-=dis;
//	printf("att=%lld pos=%lld tim=%lld dis=%lld leat=%d reat=%d\n",att,pos,tim,dis,leat,reat);
}
inline void Rgo(ll& att,ll& pos,ll& tim,ll dis,int& leat,int& reat){
//	printf("R att=%lld pos=%lld tim=%lld dis=%lld leat=%d reat=%d\n",att,pos,tim,dis,leat,reat);
	tim-=dis;
	if(!(pos+dis<p[1]||p[n]<pos)){
		int lpos=lower_bound(p+1,p+n+1,pos)-p;
		int rpos=((pos+dis>=p[n])?(n):(upper_bound(p+1,p+n+1,pos+dis)-p-1));
		if(lpos<=rpos){
			if(leat==-1){
				leat=lpos,reat=rpos;
				att+=s[reat]-s[leat-1];
			}else{
				att-=s[reat]-s[leat-1];
				leat=min(leat,lpos);			
				reat=max(reat,rpos);
				att+=s[reat]-s[leat-1];
			}
		}
	}	
	pos+=dis;
//	printf("att=%lld pos=%lld tim=%lld dis=%lld leat=%d reat=%d\n",att,pos,tim,dis,leat,reat);
}
void solve(){
	read(n),read(q);
	for(int i=1;i<=n;i++)
		read(a[i]);
	for(int i=1;i<=n;i++)
		read(p[i]);
//	if((++TEST_CASE_INDEX)==72){
//		printf("%d %d\n",n,q);
//		for(int i=1;i<=n;i++)
//			printf("%d ",a[i]);
//		printf("\n");
//		for(int i=1;i<=n;i++)
//			printf("%d ",p[i]);
//		printf("\n");
//	}
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		maxa=max(maxa,a[i]);
	}
	for(int i=1;i<=n;i++){
		Lmaxv[0][i]=a[i]+s[i];
		Rmaxv[0][i]=a[i]-s[i-1];
	}
	for(int lg=1;lg<19;lg++)
		for(int i=1;i+(1<<lg)-1<=n;i++){
			Lmaxv[lg][i]=max(Lmaxv[lg-1][i],Lmaxv[lg-1][i+(1<<(lg-1))]);
			Rmaxv[lg][i]=max(Rmaxv[lg-1][i],Rmaxv[lg-1][i+(1<<(lg-1))]);
		}
	for(;q;q--){
		ll att,pos,tim;
		read(att),read(pos),read(tim);
//		if(TEST_CASE_INDEX==72){
//			printf("%lld %lld %lld\n",att,pos,tim);
//		}
		int pre,nxt;
		if(p[n]<pos)
			nxt=n+1;
		else
			nxt=lower_bound(p+1,p+n+1,pos)-p;
		pre=nxt-1;
		int leat=-1,reat=-1;
		while(true){
			bool ismove=false;
			if(nxt==n+1)
				break;
			int newnxt=Rget(att,nxt);
			ismove|=(newnxt!=nxt);
			nxt=newnxt;
//			if(nxt!=n+1&&p[nxt]-pos<=tim)
//				att-=a[nxt];
//			Rgo(att,pos,tim,min(tim,(nxt==n+1?LLONG_MAX:(p[nxt]-pos))),leat,reat);
			if(nxt==n+1)
				Rgo(att,pos,tim,tim,leat,reat);
			else if(tim<p[nxt]-pos)
				Rgo(att,pos,tim,tim,leat,reat);
			else{
				Rgo(att,pos,tim,p[nxt]-pos-1,leat,reat);
				tim-=2;
			}
			if(tim<1)
				break;
			if(pre==0)
				break;
			int newpre=Lget(att,pre);
			ismove|=(newpre!=pre);
			pre=newpre;
//			if(pre!=0&&pos-p[pre]<=tim)
//				att-=a[pre];
//			Lgo(att,pos,tim,min(tim,(pre==0?LLONG_MAX:(pos-p[pre]))),leat,reat);
			if(pre==0)
				Lgo(att,pos,tim,tim,leat,reat);
			else if(tim<pos-p[pre])
				Lgo(att,pos,tim,tim,leat,reat);
			else{
				Lgo(att,pos,tim,pos-p[pre]-1,leat,reat);
				tim-=2;
			}
			if(tim<1)
				break;
			if(!ismove)
				break;
		}
		write(att);
		putchar(32);
	}
	putchar(10);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	read(C),read(T);
	for(;T;T--) solve();
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

17


0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/

