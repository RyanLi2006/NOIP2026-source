#include<bits/stdc++.h>

#define int long long
using namespace std;

int c,T,n,a[500005],q,x[500005],gjl,zb,sc;
inline int findst(int st){
	for(int i=1;i<=n;i++){
		if(x[i]<st)continue;
		else return i;
	}
	return -1;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>gjl>>zb>>sc;
			int startp=findst(zb);//开始要打的第一个怪 
			if(startp==-1){//如果起始位置在最后一个怪的后面 
				cout<<gjl<<' ';
				continue;
			}//直接输出当前攻击力进行下一轮 
			bool maxout=0,f=0,u=0;
			int pos=startp;//当前的位置是第几个怪 
			if(sc-abs(x[pos]-zb)>=0){//如果时间够走到下一个怪 
				if(gjl>=a[pos]){//如果能打得过下一个怪 
					sc-=abs(x[pos]-zb);//时间减去走到下一个怪的时间 
					zb=x[pos];//位置挪到下一个 
					gjl+=a[pos];//攻击力加上下一个怪的攻击力 
					pos++;//再往下一个怪去走 
//					cout<<"x[pos]"<<x[pos]<<" gjljiacheng"<<a[pos]<<" resttime"<<sc<<endl; 
				}else f=1;//如果打不过就不需要进行后面的循环了 
			}
			else{
				cout<<gjl<<' ';//如果时间不够走到下一个怪 
				continue;//也不需要进行后面的循环了 
			}
				
			if(!f)//如果打得过下一个怪 
				while(gjl>=a[pos]){//当你的攻击力比下一个怪高的时候 
					if(sc-abs(x[pos]-zb)>=0){//如果你的时间够走到下一个怪 
						sc-=abs(x[pos]-zb);//你的时间减去走到下一个怪的时间 
//						if(sc<=5){
//							cout<<sc<<"<<<sc"<<endl;
//						}
						zb=x[pos];//坐标挪到下一个怪上 
						gjl+=a[pos];//攻击力加上下一个怪的攻击力 
						pos++;//位置再往下挪 
//					cout<<"x[pos]"<<x[pos]<<" gjljiacheng"<<a[pos]<<" resttime"<<sc<<endl; 
				}else{
						break;//如果时间不够走到下一个怪 
					}
					if(pos>n){//如果当前位置超过了最后一个怪，刷通了 
						maxout=1;//标记一下我已经全打完了 
						break;//退出 
					}
				}
			if(maxout==1){//如果正面已经全打完了 
				cout<<gjl<<' ';//直接输出攻击力 
				continue;//下一轮游戏 
			}
			if(gjl<a[pos]){//如果攻击力小于当前位置怪的攻击 
				sc-=abs(x[pos]-zb);//时间要减去走到这个打不过的怪的时间 
				zb=x[pos];//坐标走到这个怪上，回头 
			}
			pos=startp-1;//把下一个怪设定在从起始位置回头的第一个怪上 
			if(sc-abs(zb-x[pos])>=0){//如果时间够走到回头的第一个怪 
				if(gjl>=a[pos]){//如果攻击力大于这个怪 
					sc-=abs(zb-x[pos]);//时长减去走到这个怪消耗的时间 
					zb=x[pos];//坐标挪到这只怪上 
					gjl+=a[pos];//攻击力加上这个怪 
					pos--;//把目标挪到往前的下一个怪上 
				}else{
					cout<<gjl<<' ';
					continue;
				}//如果攻击力小于这只怪，接下来两边都走不通了 
			}else{
				cout<<gjl<<' ';//如果时间不够走到，那直接输出现在的攻击力 
				continue;
			}
			while(gjl>=a[pos]){//当攻击力大于你想打的下一个怪 
				if(sc-abs(zb-x[pos])>=0){//如果时间走得到 
					sc-=abs(zb-x[pos]);//时间减去消耗的时间 
					zb=x[pos];//坐标变成下一个怪的坐标 
					gjl+=a[pos];//攻击力要加上下一个怪的攻击力 
					pos--;//再往回头的方向寻找下一只怪 
				}else{//如果时间走不到 
					break;//直接退出去输出攻击力 
				}
				if(pos<1){//如果你前面已经打通了 
					break;//直接退出去输出攻击力 
				}
			}
			cout<<gjl<<' ';//输出攻击力 
		}
		cout<<endl;
	}
	//ans比out要多，说明我有地方算少了 
	//极限结束前10min改对了我去 
	return 0;
}
