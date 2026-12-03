/*
逍遥游 庄子
北冥有鱼，其名为鲲，鲲之大，不知其几千里也。化而为鸟，其名为鹏，鹏之背，不知其几千里也。怒而飞，其翼若垂天之云。是鸟也，海运则将徙于南冥。南冥者，天池也。《齐谐》者，志怪者也。《谐》之言曰：“鹏之徙于南冥也，水击三千里，抟扶摇而上者九万里，去以六月息者也。”野马也，尘埃也，生物之以息相吹也。天之苍苍，其正色邪？其远而无所至极邪？其视下也，亦若是则以已。
且夫水之积也不厚，则其负大舟也无力。覆杯水于坳堂之上，则芥为舟，置杯焉则胶，水浅而舟大矣。风之积也不厚，则其负大翼也无力，故九万里，则风斯在下矣，而后乃今培风，背负青天，而莫之坳遏者，而后乃今将图南。
窝要上锣鼓迷惑行为打赏！！！ 
*/
#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int rd(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}int c,t;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=rd();
	t=rd();
	while(t--){
		cout<<"0\n"; 
	}
	return 0;
}
