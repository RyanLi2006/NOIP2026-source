#include <bits/stdc++.h>
using namespace std;
long long T,C,n,q,b,y,r,bj[600005],bjs,f;
struct mow{
	long long x,a;
	bool operator< (const mow &a)const{
		return x<a.x;
	}
};
mow m[600005];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>m[i].a;
		for(int i=1;i<=n;i++) cin>>m[i].x;
		sort(m+1,m+n+1);
		//for(int i=0;i<n;i++) cout<<m[i].a<<' ';cout<<"\n";
		while(q--){
			cin>>b>>y>>r;
			for(int i=0;i<=n;i++) bj[i]=0;
			bjs=0,f=1;
			for(int i=1;i<=n;i++){
				if(m[i].x>=y){
					if(r<m[i].x-y){
						r-=abs(m[i].x-y);
						break;
					}
					if(m[i].a<=b){
						bj[i]=1;
						bjs++;
						b+=m[i].a;
						r-=abs(m[i].x-y);
					}
					else{
						f*=-1;
						r-=abs(m[i].x-y);
					}
					y=i;
					//cout<<'a'<<i<<'a'<<m[i].x<<' ';
					break;
				}
			}
			long long bj2=0,bjb=b;
			while(r>=0 && bjs<=n){
				//cout<<"y"<<y<<'b'<<b<<'r'<<r<<' ';
				long long x=m[y].x;//cout<<bj2<<"\n";
				y+=f;
				if((y>n-1 && f==1) || (y<0 && f==-1)) break;
				//if(y<=0) return 0;
				if(r-abs(m[y].x-x)<0){
					r-=abs(m[y].x-x);
					break;
				}
				if(bj[y]==1){
					r-=abs(m[y].x-x);
					continue;
				}
				if(m[y].a<=b){
					bj[y]=1;
					bjs++;
					b+=m[y].a;
					r-=abs(m[y].x-x);
				}
				else{
					f*=-1;
					bj2++;
					if(bj2>=5){
						if(bjb==b) break;
						else{
							bj2=0;
							bjb=b;
						}
					}
					r-=abs(m[y].x-x);
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout);
多年以后，当区躺在床上串原神的时候，它仍会回忆起高二打noip的那个下午
全机房最锋利的区正严肃地巡视它的代码
区的T1代码或许会成为noip历史上最丑陋的代码。区不知道T1能不能A，至少样例全过了
区最开始学OI只是单纯为了在学校玩电脑，尽管如此，区仍然希望至少能拿一点成绩，以此来纪念两年的OI时光
如果高三区可以说服父母，或许可以再次参加CSP，可是报名费似乎上千了，说服父母不太可能
区想写游记，但不知道写什么。区想写三题，但忘记题目了
区一开始不知道有中文，以为要展示英语平均60分的实力了，发现有中文后又可以展示语文年纪第四的实力了
区其实是政史地生选手，结果选了物化技，学考还炸了，只有3B1A
区还有15分钟就退役了，区很悲伤
如果可以的话，区希望大学能继续打信息学竞赛，但区的英语水平导致区可能连一本都困难
就这样吧，原本想要写很多的，结果真的写起来又不知道怎么写了
再见了，OI，区大概永远都不会忘记你吧
或许区可以再蒸一下T3的测试点1，但那时强者的思维
区的这篇短短的区也不知道算什么的东西就这样结束了
就和区短暂的OI生涯还有区的llk好朋友xxl一样短
祝看到这里的人类永远幸福，没有遗憾 
*/

