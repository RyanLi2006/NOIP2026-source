#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,q,c,t,maxn=0,sum=0;
struct mawu{
	int x,a;
	bool live;
}g[N];
struct brave{
	int b,y,r;
}b[N];
bool cmp(mawu x,mawu,y){
	 return x.x<y.x;
}
void maw(){
	int num=0;
	for(int i=1;i<=n;i++){
		if(!g[i].live){
		   g[i].x=1e9;
		   num++;
		}
	}
	sort(g+1,g+n+1,cmp);
}
void dfs(int x,int b,int r,bool h){//x为当前坐标，b为当前攻击力，r为剩余时间，h为当前朝向
	maw();
	if(x>g[n].x&&h){cout<<b<<" ";return;}
	if(x<g[1].x&&!h){cout<<b<<" ";return;}//如果朝向正面且前面没有怪兽或朝向反面且后面没有怪兽则跳出
	int k;
	if(x<g[1].x&&h){k=1;}
	else if(x>g[n].x&&!h){k=n;}
	else{
		for(int i=2;i<=n;i++){
			if(g[i-1].x<x&&g[i].x>x){
				k=i;
				break;
			}
		}
		if(g[k].a>b&&g[k-1].a>b){cout<<b<<" ";return;}//如果左右两边的怪兽都打不过就跳出
		if(!h){k--;}
	}//找距离当前坐标最近的怪兽
	int m=max(g[k].x,x)-min(g[k].x,x);//m为最近怪兽的坐标
	if(r<m){cout<<b<<" ";return;}//如果剩余时间不够赶到最近怪兽的位置则跳出
	r-=m;
	if(b>=g[k].a){
		b+=g[k].a;
		dfs(g[k].x,b,r,h);
	}
	else{
		h=!h;
		dfs(g[k].x,b,r,h);
	}
}
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		t--;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>g[i].a;
			g[i].live=1;
	    }
	    for(int i=1;i<=n;i++){
			cin>>g[i].x;
	    }
	    
	    for(int i=1;i<=q;i++){
			cin>>b[i].b>>b[i].y>>b[i].r;
			dfs(b[i].y,b[i].b,b[i].r,1);
		}
		cout<<endl;
	}
	return 0;
}
