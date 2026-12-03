#include<bits/stdc++.h>
using namespace std;
void in(int &x){
	x=0;int f=1;char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	x*=f;
}
const int N=5e5+5;
int id,T,n,q;
long long sum[N];
struct Node{
	int pos,w;
}a[N];
struct per{
	int b,y,id;long long r;
	long long ans;
}b[N];
bool cmp1(per e,per f){return e.y<f.y;}
bool cmp2(per e,per f){return e.id<f.id;}
void sub1(){
	sort(b+1,b+q+1,cmp1);
	int st=1;
	for(int i=1;i<=q;i++){
		while(st<=n&&b[i].y>a[st].pos)st++;
		if(st>n){
			b[i].ans=b[i].b;
			continue;
		}
		long long no=b[i].b,res=b[i].r;
		int  L=st-1,R=st,flg=1,POS=b[i].y;
		while(1){
			if(flg==1&&R>n)break;
			if(flg==0&&L<1)break;
			if(no<a[L].w&&no<a[R].w)break;
			int To=(flg==1?R:L);
			res-=abs(a[To].pos-POS);
			POS=a[To].pos;
			if(res<0)break;
			if(no>=a[To].w){
				no+=a[To].w;
				if(To==L)L--;
				else R++;
			}
			else flg=1-flg;
		}
		b[i].ans=no;
	}
	sort(b+1,b+q+1,cmp2);
	for(int i=1;i<=q;i++)printf("%lld ",b[i].ans);
	printf("\n");
}
void sub2(){
	sort(b+1,b+q+1,cmp1);
	int st=1;
	for(int i=1;i<=q;i++){
		while(st<=n&&b[i].y>a[st].pos)st++;
		if(st>n){
			b[i].ans=b[i].b;
			continue;
		}
		long long no=b[i].b,res=b[i].r;
		int  L=st-1,R=st,flg=1,POS=b[i].y;
		while(1){
			if(flg==1&&R>n)break;
			if(flg==0&&L<1)break;
			if(no<a[L].w&&no<a[R].w)break;
			int To=(flg==1?R:L);
			res-=abs(a[To].pos-POS);
			POS=a[To].pos;
			if(res<0)break;
			if(no>=a[To].w){
				no+=a[To].w;
				if(To==L)L--;
				else R++;
				if(no>=30){
					if(flg==1){
						int lt=R-1,rt=n+1;
						while(lt+1<rt){
							int mid=(lt+rt)>>1;
							if(a[mid].pos-POS>res)rt=mid;
							else{
								no+=sum[mid]-sum[lt],res-=a[mid].pos-POS,POS=a[mid].pos,lt=mid;
							}
						}
					}
					else{
						int lt=0,rt=L+1;
						while(lt+1<rt){
							int mid=(lt+rt+1)>>1;
							if(POS-a[mid].pos>res)lt=mid;
							else{
								no+=sum[rt-1]-sum[mid-1],res-=POS-a[mid].pos,POS=a[mid].pos,rt=mid;
							}
						}
					}
					break;
				}
			}
			else flg=1-flg;
		}
		b[i].ans=no;
	}
	sort(b+1,b+q+1,cmp2);
	for(int i=1;i<=q;i++)printf("%lld ",b[i].ans);
	printf("\n");
}
long long S1[N];
void sub3(){
	for(int i=1;i<=n;i++)S1[i]=max(S1[i-1]*1ll,a[i].w-sum[i-1]);
	for(int i=1;i<=q;i++){
		long long no=b[i].b;
		int lt=0,rt=n+1;
		while(lt+1<rt){
			int mid=lt+rt>>1;
			if(b[i].r<a[mid].pos-b[i].y)rt=mid;
			else if(S1[mid]>b[i].b)rt=mid;
			else lt=mid;
		}
		printf("%lld ",b[i].b+sum[lt]);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	in(id);in(T);
	while(T--){
		in(n);in(q);
		for(int i=1;i<=n;i++)in(a[i].w);
		for(int i=1;i<=n;i++)in(a[i].pos);
		for(int i=0;i<=n;i++)sum[i]=a[i].w;
		for(int i=1;i<=n;i++)sum[i]+=sum[i-1];
		for(int i=1;i<=q;i++){
			in(b[i].b);in(b[i].y);scanf("%lld",&b[i].r);
			b[i].id=i;
		}
		if(id>=1&&id<=9)sub1();//(O(N*Q))
		if(id==10||id==11||id==12)sub2();//B
		if(id==15||id==16||id==17)sub3();//C
	}
	return 0;
}