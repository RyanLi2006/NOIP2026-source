#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
vector<long long> aa;
long long x[N];
long long b,y,r;
bool f=0;

//快读 
long long l_read(){
	long long ans=0;
	char x;int f=1;
	x=getchar();
	if(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		ans=ans*10+x-'0';
		x=getchar();
	}
	return ans*f;
}

int read(){
	int ans=0;
	char x;int f=1;
	x=getchar();
	while(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		ans=ans*10;
		ans+=(x-'0');
		x=getchar();
	}
	return ans*f;
}

//long long print(long long x){
//	while(x){
//		char k=x%10+'0';
//		printf("%s",k);
//		x/=10;
//	}
//	printf("\n");
//}
//===========
struct node{
	int h,t;
};
vector<node> pp(N);
void find(vector<long long> a,vector<node> p){
		int st=lower_bound(x+1,x+n+1,y)-x;//找到初始位置

		if(st>x[n]||st<x[1]){
			cout<<b<<" ";
			return;
		}
		int cnt=0;
		while(r&&cnt<=1e5){
			cnt++;
//			for(auto e:a) cout<<e<<" ";
//			cout<<endl<<r<<"\n";
			if(f){//正方向 
				int nxt=p[st].t;
				if(nxt>x[n]) break;
				if(a[nxt]<=b){
					r-=abs(x[nxt]-x[st]);
					if(r<0) break;
					b+=a[nxt];
					a[nxt]=0;
					//指针更新 
					p[p[nxt].t].h=st;
					p[st].t=p[nxt].t;
					st=nxt;
				}
				else f=0;//转向 
			}
			else{
				int nxt=p[st].h;
				if(nxt<x[1]) break;
				if(a[nxt]<=b){
					r-=abs(x[st]-x[nxt]);
					if(r<0) break;
					b+=a[nxt];
					a[nxt]=0;
					//指针更新 
					p[p[nxt].h].t=st;
					p[st].h=p[nxt].h;
					st=nxt;
				}
				else f=1;//转向
			} 
		}
		cout<<b<<" ";
		return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
//		aa.push_back(0);
		for(int i=1;i<=n;i++){
			aa.push_back(l_read());//点权 
		}
		for(int i=1;i<=n;i++){
			x[i]=l_read(); //边权直接做差即可得 
		}
		for(int i=1;i<=n;i++){
			pp[i].h=i-1,pp[i].t=i+1;//用指针来确定相对关系便于大幅度跳跃 
		}
		f=1;//1为正方向 0为逆方向 
		for(int i=1;i<=q;i++){
			b=l_read(),y=l_read(),r=l_read();
			find(aa,pp);
		}
		cout<<"\n";
	}
	return 0;
} 
