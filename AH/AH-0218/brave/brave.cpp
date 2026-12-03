#include<bits/stdc++.h>
using namespace std;
const int N=5*1e5+50;
struct Node{
	long long s,x;
}a[N];
struct Edge{
	long long id,b,y,r,L,R;
}e[N];
int c,t,n,q,top;
long long sum;
bool cmp(Node a,Node b){
	return a.x<b.x;
}
bool cmp1(Edge a,Edge b){
	return a.y<b.y;
}
bool cmp2(Edge a,Edge b){
	return a.id<b.id;
}
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline long long LLread(){
	long long x=0;int f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
	while(t--){
		n=read();q=read();top=1,sum=0;
		for(int i=1;i<=n;i++){a[i].s=LLread();sum+=a[i].s;}
		for(int i=1;i<=n;i++)a[i].x=LLread();
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++){
			e[i].id=i;
			e[i].b=LLread();
			e[i].y=LLread();
			e[i].r=LLread();
		}
		sort(e+1,e+1+q,cmp1);
		for(int i=1;i<=n;i++){ 
			while(e[top].y<a[i].x&&i==1)e[top].L=0,e[top].R=1,top++;
			while(a[i].x<=e[top].y&&e[top].y<=a[i+1].x)e[top].L=i,e[top].R=i+1,top++;
			while(e[top].y>a[i].x&&i==n)e[top].L=n,e[top].R=n+1,top++;
		}
		sort(e+1,e+1+q,cmp2);
		for(int i=1;i<=q;i++){
			long long l=e[i].L,r=e[i].R,ans=e[i].b;
			long long nans=ans,cnt=0;
			bool f=0;
			while(e[i].r>=0&&l>=0&&r<=n){
				ans=nans;
				if(f==0&&a[r].s<=ans){
					nans-=ans+a[r].s;
					e[i].r-=abs(a[r].x-e[i].y);
					e[i].y=a[r].x;				
					r++;
				}else f=1,e[i].r-=abs(a[r].x-a[l].x);
				if(f==1&&a[l].s<=ans){
					nans=ans+a[l].s;
					e[i].r-=abs(a[l].x-e[i].y);
					e[i].y=a[l].x;
					l--;
				}else f=0,e[i].r-=abs(a[r].x-a[l].x);
				if(ans==nans)cnt++;
				if(ans>=e[i].b+sum||cnt>=sqrt(n))break;
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
