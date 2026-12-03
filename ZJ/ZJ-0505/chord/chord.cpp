#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=2e18;
int c,T;
int a,b;
struct node{int i,v;};
vector<int>p;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int k=b-a;p.clear();
		if(k==0){cout<<a<<"\n";continue;}
		if(k==1){cout<<a*b<<"\n";continue;}
		p.push_back(1),p.push_back(k);
	if(c<16||c>18){
		for(int o=2;o<=sqrt(k);o++){
			if(k%o==0){
				p.push_back(o);p.push_back(k/o);
			}
		}
	}
	    int ans=INF;
		for(int _=0;_<p.size();_++){
			int o=p[_];
			int x=a/o;
			if(x*o!=a)x++;
			int t=x*o;
			ans=min(ans,t/o*t+(b-a)/o*t);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
//freopen
三等马力 +卡常 afo了啊 
*/
/*
随心而动的我
是个择敌而战的少年
连想要实现的梦想都没有
只是等待着被描绘进梦里
故而害怕未来 沉溺过去厌恶明天
无所适从的大声呼喊
明天啊 明天啊 请你不要过来啊 
将那样的我置之不理
明月西沉旭日东升
然而那一夜再也不一样了
因为你 牵起 我的手
向空中飞舞 在世界的彼方 照耀黑暗的魁星
所以说你和我啊
一起朝着明天前进吧
如果这一切终究以梦作结的话
那就让我去改变昨天吧
这样的话才不会说出口呢
只愿明天也能和你在一起
肆意欢笑 
      明日的夜空哨戒班 
*/
 
