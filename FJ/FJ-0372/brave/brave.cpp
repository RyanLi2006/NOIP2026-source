#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,v[500005],b,y,r,fx=1;
long long bh;  //当前要打的魔物的编号 
struct node{
	long long g,x;
}a[500005];
bool cmp(node x,node y){
	return x.x<y.x;
}

int f(int x){   //更新下一个要打的魔物的位置 
	if(fx==1)    //正方向 
		for(int k=x;k<=n;++k)
			if(!v[k]) return k;  //该魔物在 
	else
		for(int k=x-1;k>=1;--k)
			if(!v[k]) return k;  //该魔物在 
	return -1;  //全打完了 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].g;//魔物攻击力 
		for(int i=1;i<=n;i++) cin>>a[i].x;//魔物位置 
		sort(a+1,a+1+n,cmp);
		
		while(q--){  //q次挑战 
			fx=1;
			cin>>b>>y>>r;
			bool pl=1;
			for(int j=1;j<=n;j++) 
				if(a[j].x>=y){
					bh=j;
					pl=0;
					break;	
				} //找到第一个大于勇者位置的魔物的编号 
			if(pl){
				cout<<b<<' ';
				continue;	
			}
			for(int j=1;j<=n;j++) v[j]=0;//魔物都还没被打过 
			while(r>=0){
				int xh=abs(y-a[bh].x);
				r-=xh;
				if(r<0) break;
				
				y=a[bh].x; //更新y
				//开始打怪兽
				if(b>=a[bh].g){  //打得过 
					v[bh]=1;     //魔物没了
					b+=a[bh].g;  //+攻击力 
					bh=f(bh); 
					if(bh==-1) break;
				}
				else{
					fx=fx*(-1); //换方向 
					bh=f(bh);
					if(bh==-1) break;
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}	
}
