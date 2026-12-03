#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long read(){
	long long len=0LL;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9'){
		len=len*10LL+c-'0';c=getchar();
	}
	return len;
}
int read1(){
	int len=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		len=len*10+c-'0';c=getchar();
	}
	return len*f;
}
struct node{
	int x;long long aa;
}a[N];
int x[N];
long long aa[N],maxx;
int T,n,q;bool ilovebaoli;
void baolichushihua(){
//	cout<<"oph"<<'\n';
	for(int i=1;i<=n;i++){
		aa[i]=a[i].aa;
//		cout<<aa[i]<<" ";
	}
//	cout<<'\n';
	for(int i=1;i<=n;i++){
		x[i]=a[i].x;	
	}ilovebaoli=1;
}
void baoli(long long b,int y,long long r){
	if(!ilovebaoli)baolichushihua();
	int idf,idn,noww,laf,lan;
	bool flag;
	//前一个没打,后一个没打的编号
		flag=1;noww=y;laf=-1;lan=-1;
		idn=upper_bound(x+1,x+1+n,y)-x;
		idf=idn-1;
//		cout<<idn<<" "<<idf<<" "<<flag<<" "<<r<<" "<<b<<" "<<noww<<'\n';
		while(1){
//			if(b>maxx){
//				while(flag&&idn<=n){
//					if(r<a[idn].x-noww)break;
//					r-=(a[idn].x-noww);
//					noww=a[idn].x;
//					b+=a[idn].aa;idn++;
//				}
//				while(!flag&&idf>=1){
//					if(r<noww-a[idf].x)break;
//					r-=(noww-a[idf].x);
//					noww=a[idf].x;
//					b+=a[idf].aa;idf--;
//				}
//				cout<<b<<" ";return;
//			}
			if(laf==idf&&lan==idn)break;
			laf=idf;lan=idn;
			if(flag){
				if(idn==n+1)break;
				if(aa[idn]<=b){
					if(r-(x[idn]-noww)>=0){
						b+=aa[idn];r-=(x[idn]-noww);
						noww=x[idn];idn++;
//						cout<<"qwq1"<<'\n';
					}
					else {break;}
				}
				else{
					flag=0;
					if(2*x[idn]-noww-x[idf]<=r){
						if(aa[idf]>b)break;
						r-=(2*x[idn]-x[idf]-noww);
						noww=x[idf];b+=aa[idf];idf--;				
//						cout<<"qwq2"<<'\n';
					}
					else {break;}
				}
			}
			else{
				if(idf==0)break;
				if(aa[idf]<=b){
					if(r-(noww-x[idf])>=0){
						b+=aa[idf];
						r-=(x[idf]-noww);
						noww=x[idf];idf--;
//						cout<<"qwq3"<<'\n';
					}
					else {break;}
				}
				else{
					flag=1;
					if(x[idn]-x[idf]+noww-x[idf]<=r){
						if(aa[idn]<=b){
							b+=aa[idn];
							r-=(x[idn]-x[idf]+noww-x[idf]-1);
							noww=x[idn];idn++;
//						cout<<"qwq4"<<'\n';
						}
						else break;
					}
					else {break;}
				}
			}
//			cout<<idn<<" "<<idf<<" "<<flag<<" "<<r<<" "<<b<<" "<<noww<<'\n';
		}
//		cout<<"Qw";
		cout<<b<<' ';
}
bool cmp(node aa,node bb){
	return aa.x<bb.x;
}
void Cxingzhi(long long b,int y,long long r){
	int idn=1;
	int noww=y;
	while(idn<=n){
		if(a[idn].aa>b)break;
		if(r<a[idn].x-noww)break;
		r-=(a[idn].x-noww);
		noww=a[idn].x;
		b+=a[idn].aa;idn++;
	}
	cout<<b<<" ";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>T;cin>>T;long long b,r;int y;
	while(T--){
		cin>>n>>q;ilovebaoli=0;
		for(int i=1;i<=n;i++)a[i].aa=read();
		for(int i=1;i<=n;i++)a[i].x=read1();
		sort(a+1,a+1+n,cmp);
//		maxx=a[n].aa;
		for(int i=1;i<=q;i++){
			b=read();y=read1();r=read();
			if(y<a[1].x)Cxingzhi(b,y,r);
			else baoli(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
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
*/
