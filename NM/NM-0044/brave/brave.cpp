#include<iostream>
#include<cmath>
using namespace std;
const long long MAXN=6*1e5+5;
long long C,T,n,q;
struct boss{
	long long a,x;
	bool lose;
}l[MAXN];
struct braves{
	long long b,x,r;
}brv[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>l[i].a,l[i].lose=0;
		for(int i=1;i<=n;i++)cin>>l[i].x;//x表示坐标 
		for(int i=1;i<=q;i++)cin>>brv[i].b>>brv[i].x>>brv[i].r;//战力 坐标 时间 
		
		long long lastp;
		for(int q1=1;q1<=q;q1++){
			if(q1>1)if(brv[q1].r==brv[q1-1].r&&brv[q1].x==brv[q1-1].x&&brv[q1].b==brv[q1-1].b){
				cout<<lastp<<" ";
				continue;
			}//神秘优化 何造点方式 
			
			int head=1;//1为正,-1为负
			long long times=brv[q1].r,xb=brv[q1].x,pows=brv[q1].b;
			
			if((xb>=l[n].x&&head==1)||(xb<=l[1].x&&head==-1)){
				cout<<pows<<" ";
				lastp=pows;
				continue;
			} //边界判断 
			long long fb=0;//找到第一个在勇者前面的怪 
			for(int i=1;i<=n;i++){
				if(l[i].x> brv[q1].x){
					fb=i;
					break;
				}
			}
			
			
			
			while(times>=0){
				times-=abs(l[fb].x-xb);
				if(times<0){
					cout<<pows<<" ";
					break;
				}//时间不够了就下一把
				
				if((xb>=l[n].x&&head==1)||(xb<=l[1].x&&head==-1)||(fb>n&&head==1)||fb<n&&head==-1){
					cout<<pows<<" ";
					break;
				} //边界判断 
				
				int fbb=fb-head;
				while(l[fbb].lose)fbb-=head;
				while(l[fb].lose)fb+=head;
				if(l[fbb].a>pows&&l[fb].a>pows){
					cout<<pows<<" ";
					break;
				}//受困判断 
				
				if(l[fb].lose==0){
				
					if(l[fb].a>pows){
						head=(head==1?-1:1);
						xb=l[fb].x;
						fb+=head;
						//太强了就逃跑 
					}else{
						pows+=l[fb].a;xb=l[fb].x;l[fb].lose=1;
						fb+=head;
					} 	//击败后刷新坐标 
				
				}
				
			}//输出全放在循环内 
			lastp=pows;
		}
		cout<<"\n";
	}
	return 0;
}
/*
注意到魔物坐标单调递增 
当模拟做直接超时嘻嘻
捆绑测试太可恶了 
*/
