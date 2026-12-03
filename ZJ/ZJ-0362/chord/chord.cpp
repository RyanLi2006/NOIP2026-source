#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=2e7+517; 
const int M=2e6+517;
const int Mod=1e9+7;
int c,t_;

int solve(){
	ll na,nb;
	cin>>na>>nb;
	if(na>nb){
		swap(na,nb);
	}
	ll ans1=1e17+7;
	
	if(nb-na==1){
		cout<<na*nb<<'\n';
		return 0;
	}
	else{
		if(nb%na==0){
			cout<<nb<<'\n';
			return 0;
		}
		else{
			ll y=nb-na;
			ll yy=y;
			ll eg[30];
			int cnt=1;
			eg[cnt]=1;
			while(yy>1){
				if(yy%2==0){
					cnt++;
					eg[cnt]=2;
					yy/=2;
				}
				else{
					break;
				}
			}
			for(int i=3;i<=yy && yy>1;i+=2){
				while(yy%i==0 && yy>1){
					cnt++;
					eg[cnt]=i;
					yy/=i;
				}
			}
			for(int i=1;i<=(1<<cnt)-1;i++){
				int k=i;
				ll nowd=1;
				for(int j=1;j<=cnt;j++){
					if(k%2==1){
						nowd*=eg[j];
						k/=2;
					}
				}
				ll nowk=y/nowd;
				ll nowx=0;
				ll nowm=0;
				if(na%nowk==0){
					nowm=na/nowk;
				}				
				else{
					nowm=na/nowk+1;
				}
				nowx=nowm*nowk-na;
				ans1=min(ans1,nowm*(na+y+nowx));
			}
			cout<<ans1<<'\n';
		
		}
	}
	return 0;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t_;
	while(t_){
		t_--;
		solve();
	}
}
/*

我应是一个没见识的人，竟如此贪恋眼前的景色。
————————退役快乐！！———————— 

不思考题：我常数 N 加了517, 猜猜表示什么 


T1

8:30 	不是，数论？！完蛋了。希望好写
8:34    为什么不是贪心…………………… 
9:07    假了，完了，T1 零分有感觉吗 
9:30    好像可以写
9:45    好像写出来了 
10:09   okkkkkk 但例5怎么这么慢
10:11   哦，大质数一路找过去了,1e9的分解质因数没招了，5秒，会赢吗？会赢的! 

T2

9:17   我来康康
9:19   抱歉打扰了
10:14  我天猫莱依拉！ 
10:20  只会双指针+分讨来的，没招了 
11:09  不是，我还调不好你了，你等着 
11:31  hehehe,,只到例6，还17.81s，算了打特殊性吧； 
11:46  不是怎么这么慢啊，我服了



T3
12:20  呵呵，不会，我已无力回天    (  T-T)哭死 


T4
可惜了，特殊性没时间了，哎 
可惜了，不是红题，我还以为有 big surprise 呢


*/			 


