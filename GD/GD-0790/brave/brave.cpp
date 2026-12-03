#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
struct Pq{
	long long x,dag,a,id,t;
}mp[N*2];
long long c,t,n,q,ou2[N];
bool fl[N];
bool cmp(Pq sx,Pq sy){
	return sx.x<sy.x; 
}
void mov(int tid){
	long long tb=mp[tid].a,ty=mp[tid].x,tr=mp[tid].t;
	long long xto=1,lid=tid,rid=tid,wl=1,wr=1;//z最左、右安全位置 
	if(tr<=0){
	 	ou2[mp[tid].id]=tb;
	 	return;
	}
	while(tr>=0){
		if(xto==0 && rid>=n+q)wr=0;
		if(xto &&(rid<(n+q)))rid++;{//向右 
			if(tr<(mp[rid].x-mp[rid-1].x)){
				ou2[mp[tid].id]=tb;
				return;
			}
			tr-=(mp[rid].x-mp[rid-1].x);
			if(mp[rid].dag && (!fl[rid])){//打怪 
				if(mp[rid].a<=tb){tb+=mp[rid].a,wr=1;fl[rid]=1;}
				else{wr=0;
					rid--;
					xto=0;
					tr-=(mp[rid].x-mp[lid].x);
					if(tr<0){
						ou2[mp[tid].id]=tb;
						return;
					}
				}
			}
		}if(xto==0 && lid<=0)wl=0;
		if((xto==0)&&(lid>0)){lid--;//向左 
			if(tr<(mp[lid+1].x-mp[lid].x)){		
				ou2[mp[tid].id]=tb;
				return;
			}
			tr-=(mp[lid+1].x-mp[rid].x);
			if(mp[lid].dag &&(!fl[rid])){//打怪 
				if(mp[lid].a<=tb){tb+=mp[lid].a;wl=1;fl[lid]=1;}
				else{wl=0;
					lid++;
					xto=1;
					tr-=(mp[rid].x-mp[lid].x);
				}
			}
		}
		if((wl == wr)&& (wl == 0)){
			ou2[mp[tid].id]=tb;
			return;
		}
	}
	ou2[mp[tid].id]=tb;
	return ;
}

int  main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mp[i].a;
			mp[i].dag=1;
		}
		for(int i=1;i<=n;i++){
			cin>>mp[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>mp[i+n].a>>mp[i+n].x>>mp[i+n].t;
			mp[i+n].id=i;mp[i+n].dag=0;
		}
		sort(mp+1,mp+n+q+1,cmp);
		for(int i=1;i<=n+q;i++){
			if(mp[i].dag==0){mov(i);
				for(int i=1;i<=n+q;i++)fl[i]=0;
			}
		}
		for(int i=1;i<=q;i++){
			cout<<ou2[i]<<' ';
		}cout<<endl;
	}
	return 0;
} 
