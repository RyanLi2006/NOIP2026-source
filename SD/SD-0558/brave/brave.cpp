#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')x=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){f=f*10+ch-'0';ch=getchar();}
	return (long long)x*f;
}
ll c,T,n,q,atk,pos,tim,to;
struct node{
	ll k,att,dead;
}a[1000005];
ll b[1000005];
bool cmp(node x,node y){
	return x.k<y.k;
}
void clean_clear(){
	for(int i=1;i<=n;i++){
		a[i].dead=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i].att=read();
		}
		for(int i=1;i<=n;i++){
			a[i].k=read();
			b[i]=a[i].k;
		}
		while(q--){
			clean_clear();
			atk=read(),pos=read(),tim=read(),to=1;int alive=n,left=1,right=1;
			ll now=upper_bound(b+1,b+1+n,pos)-b;//最开始索敌下标 
			while(tim>0){
				if(alive==0||left+right==0)break;
				if(to==1){
					if(now>n)break;
					tim-=a[now].k-pos;
					pos=a[now].k;
					if(tim<0)break;
					if(a[now].dead==1){
						now++;
					}
					else if(a[now].att<=atk){
						a[now].dead=1;
						atk+=a[now].att;
						now++;
						alive--;
						left=1;
					}
					else{
						to=-to;now--;right=0;
					}
				}
				else{
					if(now<1)break;
					tim-=0-a[now].k+pos;
					pos=a[now].k;
					if(tim<0)break;
					if(a[now].dead==1){
						now--;
					}
					else if(a[now].att<=atk){
						a[now].dead=1;
						atk+=a[now].att;
						now--;
						alive--;
						right=1;
					}
					else{
						to=-to;now++;left=0;
					}
				}
			}
			cout<<atk<<' ';
		}
		cout<<'\n'; 
	}
	return 0;
}
//不知道多少分，2都跑不动 ，不是tnq吗 

