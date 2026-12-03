#include <bits/stdc++.h>
using namespace std;
inline long long read(){
	long long c=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			c=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';ch=getchar();
	}
	return c*f;
}
inline void write(long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
const long long N=500105;
struct node{
	long long b;
	long long y;
	long long id;
}point[N*2];
struct node2{
	long long id;
	long long d;
	bool operator >(node2 b)const{
		return d>b.d;
	}
};
long long c,t,n,q,sum[N*2],ll[N],rr[N],r[N],bb[N];
bool flag[N];
priority_queue<node2,vector<node2>,greater<node2> >qq;
inline bool cmp_my(node x,node y){
	return x.y<y.y;
}
bool check(){
	for(int i=1;i<=q;i++){
		if(!flag[i]){
			return true;
		}
	}
	return false;
}
void solve(long long x,long long tp){
	if(tp==1){
		long long sl=ll[x],sr=n+q;
		while(sl<=sr){
			long long mid=(sl+sr)>>1;
			if(point[mid].y<=point[ll[x]].y+r[x]){
				sl=mid+1;rr[x]=max(rr[x],mid+1);
			}
			else{
				sr=mid-1;
			}
		}
	}
	if(tp==-1){
		long long sl=1,sr=rr[x];
		while(sl<=sr){
			long long mid=(sl+sr)>>1;
			if(point[mid].y>=point[rr[x]].y-r[x]){
				sr=mid-1;ll[x]=min(ll[x],mid-1);
			}
			else{
				sl=mid+1;
			}
		}
	}
	return;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			point[i].b=read();
		}
		for(int i=1;i<=n;i++){
			point[i].y=read();
		}
		for(int i=1;i<=q;i++){
			bb[i]=point[n+i].b=read();point[n+i].y=read();r[i]=read();point[n+i].id=i;
		}
		sort(point+1,point+n+q+1,cmp_my);
		for(int i=1;i<=n+q;i++){
			sum[i]=sum[i-1];
			if(point[i].id==0){
				sum[i]+=point[i].b;
			}
			else{
				ll[point[i].id]=rr[point[i].id]=i;
			}
		}
		while(check()){
			for(int i=1;i<=n+q;i++){
				if(point[i].id==0){
					while(!qq.empty()){
						node2 p=qq.top();
						if(p.d>=point[i].b-sum[i-1]){
							break;
						}
						if(r[p.id]<point[i].y-point[ll[p.id]].y){
							solve(p.id,1);flag[p.id]=true;
						}
						else{
							r[p.id]-=(point[i].y-point[ll[p.id]].y);
							if(i==rr[p.id]){
								flag[p.id]=true;
							}
							rr[p.id]=i;
						}
						qq.pop();
					}
				}
				else{
					if(!flag[point[i].id]){
						node2 temp;temp.id=point[i].id;temp.d=point[i].b-sum[ll[point[i].id]];qq.push(temp);
					}
				}
			}
			while(!qq.empty()){
				node2 p=qq.top();qq.pop();solve(p.id,1);flag[p.id]=true;
			}
			for(int i=n+q;i>=1;i--){
				if(point[i].id==0){
					while(!qq.empty()){
						node2 p=qq.top();
						if(p.d>=point[i].b+sum[i]){
							break;
						}
						if(r[p.id]<point[rr[p.id]].y-point[i].y){
							solve(p.id,-1);flag[p.id]=true;
						}
						else{
							r[p.id]-=(point[rr[p.id]].y-point[i].y);
							if(i==ll[p.id]){
								flag[p.id]=true;
							}
							ll[p.id]=i;
						}
						qq.pop();
					}
				}
				else{
					if(!flag[point[i].id]){
						node2 temp;temp.id=point[i].id;temp.d=point[i].b+sum[rr[point[i].id]-1];qq.push(temp);
					}
				}
			}
			while(!qq.empty()){
				node2 p=qq.top();qq.pop();solve(p.id,-1);flag[p.id]=true;
			}
		}
		for(int i=1;i<=q;i++){
			write(bb[i]+sum[rr[i]-1]-sum[ll[i]]);
			if(i!=q){
				putchar(' ');
			}
		}
		putchar('\n'); 
		//clear
		for(int i=0;i<=n+q;i++){
			point[i].b=point[i].y=point[i].id=sum[i]=0;
		}
		for(int i=1;i<=q;i++){
			ll[i]=rr[i]=r[i]=bb[i]=0;flag[i]=false;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
