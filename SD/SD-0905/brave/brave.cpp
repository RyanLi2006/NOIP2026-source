/*
输入要快
输出要快 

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
#include<bits/stdc++.h>
using namespace std;
struct node{
	long long w,dis;
};
long long dt,dr;
const int N=1e6+50;//!?
node a[N];
long long c,T,n,q;
long long b,y,t;
long long found(long long x){
	long long l=1,r=n;
	while(l<=r){
		long long mid=(l+r)>>1;
		if(a[mid].dis<x){
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return r;
}
bool check(long long x,long long l,long long r){//当前坐标 左边的怪物下标
	 if(dr==0){//左 
 		if(x<=a[1].dis) return 0;
		long long tp_dis=x-a[l].dis;
		if(tp_dis>t){//时间不够 
			return 0;
		}
		else if(b>=a[l].w){//能去左边 
			dt=l;
			t-=tp_dis;
			b+=a[l].w;
		}
		else{//去右边
			long long tp_dis=a[r].dis-x;
			if(tp_dis>t){//时间不够 
				return 0;
			}
			else if(b>=a[r].w){//能去右边 
				dt=r;
				dr=1;
				t-=tp_dis;
				b+=a[r].w;
			}
			else{	
				return 0;//永远走不出来 
			}
						
		}
	}
	else{//去右边
		if(x>=a[n].dis) return 0;
		long long tp_dis=a[r].dis-x;
		if(tp_dis>t){//时间不够 
			return 0;
		}
		else if(b>=a[r].w){//能去右边 
			dt=r;
			t-=tp_dis;
			b+=a[r].w;
		}
		else{
			if(l==0) return 0;
			long long tp_dis=x-a[l].dis;
			if(tp_dis>t){//时间不够 
				return 0;
			}
			else if(b>=a[l].w){//能去左边 
				dt=l;
				t-=tp_dis;
				b+=a[l].w;
				dr=0;
				
			}
			else{//都不能去
				return 0;
			}
						
		}			
	}
	return 1;
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)	cin>>a[i].w;
		for(int i=1;i<=n;++i) cin>>a[i].dis;
		while(q--){
			cin>>b>>y>>t;
			if(y>a[n].dis){
				cout<<b<<" ";
				continue;
			}
			if(y<a[1].dis){
				dt=0;
			}
			else{
				dt=found(y);//二分找到 
			}
			dr=1;//右边
			bool tmp=check(y,dt,dt+1);
			
			if(tmp==0){
				cout<<b<<" ";
				continue;
			}
		
			while(1){
				tmp=check(a[dt].dis,dt-1,dt+1);
				if(tmp==0){
					cout<<b<<" ";
					break;
				}
			}
			
		}
		cout<<"\n";
	}
	return 0;
}
