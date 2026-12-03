#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
struct node{
	long long atk,pos;
}mos[maxn];
int n,q;
long long b,y,r,st,stl,s[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		st=stl=b=y=r=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mos[i].atk;
		for(int i=1;i<=n;i++)cin>>mos[i].pos;
		for(int i=2;i<=n;i++)s[i]=mos[i].pos-mos[i-1].pos;
		while(q--){
			st=stl=0;
			cin>>b>>y>>r;
			if(y>mos[n].pos){
				cout<<b<<" ";
				continue;
			} 
			for(int i=1;i<n;i++){
				if(y>mos[i].pos&&y<mos[i+1].pos)st=i,stl=mos[i+1].pos-y;
			}
			if(st==0)stl=mos[1].pos-y;
			int id1=st,id2=st+1,dr=1;
			r-=stl;
			if(r==0){
				if(mos[id2].atk<=b)cout<<b+mos[id2].atk<<" ";
				else cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(b<mos[id2].atk&&b<mos[id1].atk){
					break;
				}
				if(dr==1){
					if(id2==n+1)break;
					if(b>=mos[id2].atk){
						b+=mos[id2].atk;
						if(id2==n)break;
						id2++,r-=mos[id2].pos-mos[id2-1].pos;
					}
					else{
						dr=-1,r-=mos[id2].pos-mos[id1].pos;
					}
					if(r==0){
						if(mos[id2].atk<=b){
							b+=mos[id2].atk;
						}
						break;
					}
				}
				else{
					if(id1==0)break;
					if(b>=mos[id1].atk){
						b+=mos[id1].atk;
						if(id1==1)break;
						id1--,r-=mos[id1+1].pos-mos[id1].pos;
					}
					else{
						dr=1,r-=mos[id2].pos-mos[id1].pos;
					}
					if(r==0){
						if(mos[id1].atk<=b){
							b+=mos[id1].atk;
						}
						break;
					}
				}
			}
			cout<<b<<" "; 
		}
		cout<<'\n';
	}
	return 0;
}
/*
昔涟啊，我好想你啊！
怎么还要等大半年啊？！
不对，这是在NOIP赛场上，我要认真比赛！
可恶的粉毛小狗，粉嫩桃子，粉色水晶花居然诱惑我。
可是，她就是很好看啊嘿嘿嘿。。。
去洛谷上看WY8321071的游记！！！ 
*/
