#include<bits/stdc++.h>
using namespace std;
#define int long long
int gunmu,T,n,q,a[500010],p[500010],sub[500010];
int a1[500010],a2[500010],st1[500010][22],st2[500010][22];
int lg[500010];
int getsum(int l,int r){
	if(l>r)return 0;
	if(l==0)return sub[r];
	return sub[r]-sub[l-1];
}
int getma1(int l,int r){
	int len=r-l+1;
	return max(st1[l][lg[len]],st1[r-(1<<lg[len])+1][lg[len]]);
}
int getma2(int l,int r){
	int len=r-l+1;
	return max(st2[l][lg[len]],st2[r-(1<<lg[len])+1][lg[len]]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>gunmu>>T;
	for(int i=2;i<=500000;i++)lg[i]=lg[i/2]+1;
	while(T--){
//		cout<<T<<endl;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&p[i]);
		if(n<=2000){
			while(q--){
				int atk,x,tm;
				scanf("%lld%lld%lld",&atk,&x,&tm);
				int R=lower_bound(p+1,p+1+n,x)-p,L=R-1;
				while(1){
					int lstatk=atk;
					while(R<=n and tm>=p[R]-x){
						tm-=p[R]-x;
						x=p[R];
						if(atk<a[R])break;
						atk+=a[R];
//						cout<<a[R]<<'_';
						R++;
					}
					if(R==n+1){
						printf("%lld ",atk);
						break;
					}
					if(x!=p[R]){
						tm-=p[R]-x;
						tm=max(tm,0ll);
						x=p[R];
					}
					while(L>=1 and tm>=x-p[L]){
						tm-=x-p[L];
						x=p[L];
						if(atk<a[L])break;
						atk+=a[L];
//						cout<<a[L]<<'_';
						L--;
					}
					if(L==0){
						printf("%lld ",atk);
						break;
					}
					if(x!=p[L]){
						tm-=x-p[L];
						tm=max(tm,0ll);
						x=p[L];
					}
					if(lstatk==atk){
						printf("%lld ",atk);
						break;
					}
				}
			}
			printf("\n");
			continue;
		}else if(gunmu>=15 and gunmu<=17){
			for(int i=1;i<=n;i++)sub[i]=sub[i-1]+a[i];
			int num=0;
			for(int i=1;i<=n;i++){
				a1[i]=a[i]-num;
				num+=a[i];
			}
			for(int i=1;i<=n;i++)st1[i][0]=a1[i];
			for(int x=1;x<=20;x++)for(int i=1;i<=n;i++)st1[i][x]=max(st1[i][x-1],st1[i+(1<<(x-1))][x-1]);
			while(q--){
				int atk,x,tm;
				scanf("%lld%lld%lld",&atk,&x,&tm);
				int R=1;//此时pla为骑士第一个打的怪编号
				if(tm<p[R]-x){
					printf("%lld ",atk);
					continue;
				}else{
					tm-=p[R]-x;
					x=p[R];
				}
				int l=1,r=n,plar=-1;
				while(l<=r){//找到在没时间限制时，骑士向右可以杀穿到的位置
					int mid=(l+r)/2;
					if(getma1(R,mid)<=atk){
						l=mid+1;
						plar=mid;
					}else{
						r=mid-1;
					}
				}
				if(plar==n){//骑士头也不回，向山里走去
					if(p[n]-x<=tm){//时间充足
						printf("%lld ",atk+getsum(R,n));
						continue;
					}else{
						plar=upper_bound(p+1,p+1+n,x+tm)-p-1;//此时plar是骑士最后一个打的怪的编号
						printf("%lld ",atk+getsum(R,plar));
						continue;
					}
				}
				if(plar!=-1){
					if(p[plar+1]-x<=tm){//时间充足
						atk+=getsum(R,plar);
					}else{
						plar=upper_bound(p+1,p+1+n,x+tm)-p-1;//此时plar是骑士最后一个打的怪的编号
						atk+=getsum(R,plar);
					}
					printf("%lld ",atk);
					continue;
				}else{
					printf("%lld ",atk);
					continue;
				}
			}
			printf("\n");
			continue;
		}


		for(int i=1;i<=n;i++)sub[i]=sub[i-1]+a[i];
		int num=0;
		for(int i=1;i<=n;i++){
			a1[i]=a[i]-num;
			num+=a[i];
		}
		num=0;
		for(int i=n;i>=1;i--){
			a2[i]=a[i]-num;
			num+=a[i];
		}


//		for(int i=1;i<=n;i++)cout<<a1[i]<<' ';
//		cout<<endl;


		for(int i=1;i<=n;i++)st1[i][0]=a1[i];
		for(int x=1;x<=20;x++)for(int i=1;i<=n;i++)st1[i][x]=max(st1[i][x-1],st1[i+(1<<(x-1))][x-1]);
		for(int i=1;i<=n;i++)st2[i][0]=a2[i];
		for(int x=1;x<=20;x++)for(int i=1;i<=n;i++)st2[i][x]=max(st2[i][x-1],st2[i+(1<<(x-1))][x-1]);
		while(q--){
			int atk,x,tm;
			scanf("%lld%lld%lld",&atk,&x,&tm);
			int R=lower_bound(p+1,p+1+n,x)-p;//此时pla为骑士第一个打的怪编号
			int L=R-1;
			if(R==n+1){
				printf("%lld ",atk);
				continue;
			}
			if(tm<p[R]-x){
				printf("%lld ",atk);
				continue;
			}else{
				tm-=p[R]-x;
				x=p[R];
			}
			while(1){
				int lstatk=atk;
				if(R==n+1){//骑士在打gunmu
					printf("%lld ",atk);
					break;
				}
				int add=sub[R-1];//前面怪的战斗力没吃到，因此需加上
				int l=R,r=n,plar=-1;
				while(l<=r){//找到在没时间限制时，骑士向右可以杀穿到的位置
					int mid=(l+r)/2;
					if(getma1(R,mid)+add<=atk){
						l=mid+1;
						plar=mid;
					}else{
						r=mid-1;
					}
				}
				if(plar==n){//骑士头也不回，向山里走去
					if(p[n]-x<=tm){//时间充足
						printf("%lld ",atk+getsum(R,n));
						break;
					}else{
						plar=upper_bound(p+1,p+1+n,x+tm)-p-1;//此时plar是骑士最后一个打的怪的编号
						printf("%lld ",atk+getsum(R,plar));
						break;
					}
				}
				if(plar!=-1){
					if(p[plar+1]-x<=tm){//时间充足
						atk+=getsum(R,plar);
					}else{
						plar=upper_bound(p+1,p+1+n,x+tm)-p-1;//此时plar是骑士最后一个打的怪的编号
						atk+=getsum(R,plar);
					}
					tm-=p[plar+1]-x;//减去走过去的时间
					if(tm<p[plar+1]-p[L]){//走不回到L处
						printf("%lld ",atk);
						break;
					}
					tm-=p[plar+1]-p[L];//减去走回去的时间
					R=plar+1;
				}else{
					if(x-p[L]>tm){//走过去走不回来了
						printf("%lld ",atk);
						break;
					}
					tm-=x-p[L];
				}
				x=p[L];
				//再反向走一遍
				add=getsum(L+1,n);//右边怪的加成都没吃到(相对现在atk而言)
				if(L==0){//左边啥也没有
					printf("%lld ",atk);
					break;
				}
				l=1,r=L;
				int plal=-1;
				while(l<=r){//找到在没时间限制时，骑士向左可以杀穿到的位置
					int mid=(l+r)/2;
					if(getma2(mid,L)+add<=atk){
						r=mid-1;
						plal=mid;
					}else{
						l=mid+1;
					}
				}

				if(plal==1){//骑士依旧头也不回
					if(x-p[1]<=tm){//时间充足
						printf("%lld ",atk+getsum(1,L));
						break;
					}else{
						plal=lower_bound(p+1,p+1+n,x-tm)-p;//此时plal是骑士最后一个打的怪的编号
						printf("%lld ",atk+getsum(plal,L));
						break;
					}
				}
				if(plal!=-1){
					if(x-p[plal-1]<=tm){//时间充足
						atk+=getsum(plal,L);
					}else{
						plal=lower_bound(p+1,p+1+n,x-tm)-p;//此时plal是骑士最后一个打的怪的编号
						atk+=getsum(plal,L);
					}
					tm-=x-p[plal-1];//减去走过去的时间
					if(tm<p[R]-p[plal-1]){//走不回去R
						printf("%lld ",atk);
						break;
					}
					tm-=p[R]-p[plal-1];//减去走回去的时间
					L=plal-1;
				}else{
					if(p[R]-x>tm){//走过去走不回来了
						printf("%lld ",atk);
						break;
					}
					tm-=p[R]-x;
				}
				x=p[R];
				//骑士又双叒叕回头了...
				if(lstatk==atk){//一个来回下来战斗力涨了0
					printf("%lld ",atk);
					break;
				}
			}
		}
		printf("\n");
	}
	return 0;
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
6 -10 10
11 -10 100
100 -10 1
4 -10 1000000000000000

15 1
3 6
30 2 30
-1000000000 0 1000000000
27 -9999999999 4000000000
27 -9999999999 4000000001
27 -9999999999 4000000002
30 -9999999999 1000000000000000
28 -9999999999 1
28 -9999999999 2
*/