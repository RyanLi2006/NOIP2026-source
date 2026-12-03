#include<bits/stdc++.h>//4+8 60+12+0+0 byebyeOI AFO.
#define ll long long
using namespace std;
const int MAXN=5e5+10;
struct node{
	int a,g;//左右 
	int df[2];
}p[MAXN];
int a[MAXN],g[MAXN];
ll qzh[MAXN],qwq[MAXN];
bool vis[MAXN];//0次没走过，1此走一次，1+1代表走不动了 
void init(int n){
			p[0].df[0]=-1,p[0].df[1]=1;
		p[n+1].df[0]=n,p[n+1].df[1]=n+2;
	for(int i=1;i<=n;i++){
			if(i==1){
			p[i].df[0]=0;
			p[i].df[1]=2;
	}
	if(i==n){
			p[i].df[0]=n-1;p[i].df[1]=n+1;
		}
		else{
			p[i].df[0]=i-1;
			p[i].df[1]=i+1;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int opt,T; 
	cin>>opt>>T;
	if(opt>=15&&opt<=17){
		while(T--){
			memset(qwq,0,sizeof(qwq));
			memset(qzh,0,sizeof(qzh));
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>g[i];
			ll sum=0;
			for(int i=1;i<=n;i++){
				qzh[i]=qzh[i-1]+a[i];
				if(sum>a[i])qwq[i]=qwq[i-1];
				else qwq[i]=max(qwq[i-1],a[i]-sum);
				sum+=a[i];
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				ll k=y+r;
				//1.二分找k的左侧lt为最右端
				//2.二分找b范围
				int lt=1,rt=n;
				while(lt+1<rt){
					int mid=(lt+rt)/2;
					if(k<g[mid]){
						rt=mid;
					}else lt=mid;
				} 
				if(g[rt]!=k)rt=lt;
				lt=1;
				while(lt+1<rt){
					int mid=(lt+rt)/2;
					if(b<qwq[mid]){
						rt=mid;
					}else lt=mid;
				} 
				if(g[rt]==k)lt=rt;
				cout<<b+qzh[lt]<<' ';
			//	cout<<'\n';
			}
			cout<<'\n';
		}
	
	
	
	
	
	
	}else {
		while(T--){
		memset(p,0,sizeof(p));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>p[i].a;//攻击力 
		for(int j=1;j<=n;j++)cin>>p[j].g;//坐标 
		while(q--){
			init(n);
		//	memset(vis,0,sizeof(vis));//0活1死 
			ll b,y,r,t=0,//目前时间 
				ms=n,//剩余怪物 
				nt;//下一个编号 
			bool sd=1;//方向 1+ 0-
			cin>>b>>y>>r;//攻击力，坐标，时长 
			for(int i=1;i<n;i++){
				if(y>=p[i].g&&y<=p[i+1].g){
					nt=i+1;
				}
			}
			if(y<p[1].g)nt=1;
			if(y>p[n].g){
				cout<<b<<' ';
				continue;
			} 
			while(!(sd==0&&nt<1)&&!(sd==1&&nt>n)&&ms>0&&t+abs(p[nt].g-y)<=r){
		//		cout<<1; //aa
				t+=abs(p[nt].g-y);
				y=p[nt].g;
				if(b>=p[nt].a){
					b+=p[nt].a;
					ms--;
				//	cout<<1; //aa
					p[nt-1].df[1]=p[nt].df[1];
					p[nt+1].df[0]=p[nt].df[0];
					nt=p[nt].df[sd];
		//			cout<<nt<<' ';//aaa
				}else {
					if(vis[nt]==0)vis[nt]=1;
					else break;
					sd=!sd;
					nt=p[nt].df[sd];
				}
			}
	//		cout<<'\n';//aaa
			cout<<b<<' ';
		} 
		cout<<'\n';
	}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
16 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
