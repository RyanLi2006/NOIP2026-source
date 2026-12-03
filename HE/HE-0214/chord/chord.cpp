#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	//never given you up
	//freopen交的时候千万不要注释掉，虽然我没有因为这个丢分 
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,m;
		cin>>n>>m;
		if(abs(n-m)==1){
			cout<<n*m<<endl;
			continue;
		} 
		long long minn=0x7fffffffffffffff;
		int i=0;
		while(1){
			if((n+i)*(m+i)%__gcd(n+i,m+i)==0){//似乎GCD常数会很大 
				minn=min(minn,(n+i)*(m+i)/__gcd(n+i,m+i));
			}
			if(i==max(n,m)){
				cout<<minn<<endl;
				break;
			}
			i++;
		}
	}
}
//写完暴力，发现x到min(n,m)就行，更相减损法证
//45pts，比s组高，s组炸了35pts 
//差的绝对值为1，直接相乘，60pts 
//感觉和a-b的绝对值有关系
//gcd(a+x,b+x)最大只能到max(a,b)-min(a,b)
//gcd(a+x,b+x)的最小变化量是gcd(a,b)，裴蜀定理可得 
//可得gcd(a+x,b+x)的取值有(max(a,b)-min(a,b))/gcd(a,b)个 
//光知道取值也不能算啊，啊啊啊，NOIPlus怎么T1就考数论啊
//打表看一下吧
//打了个表，发现了滚木性质，发现自己好弱
//先放一放，写一下其他暴力
//别的太难了，再推推，或许能出呢
//不对，为什么第一个样例没过,4,13,输出30???
//换成max试试，好了，过了
//为什么T1不能放图论啊，我数论就是个滚木
//luogu:Ysj_bhqd 
/*

	12:02,I don't have a ture solution to solve this problem
	you can alse see it become English.
	I'm sorry that my English is poor.
	so I sometimes have to speak Chinese. 
	I am from a fenxiaoqu of HSEZ.
	I have study OI for 4 years.
	although no ziyuan,no helpfhl teacher in chuzhong.
	but I still love OI and stick to it.
	I kown I can't go to the Union shengxuan,
	I can't return the HE shengdui one day.
	or one day I will away from OI.
	but they aren't important.
	As LYD writting in the algo contest...
	" 这些人中或许有人到达了终点，有人迷失了方向，但是我很高兴看到他们在计算机科学上的热爱，并在今后的学习和工作中仍会选择计算机科学这一道路 。”
	although I am beat by this NOIP,but I also choose to stand and go to next NOIP .
	hope all HE OIer NOIP RP++. 

*/
/*
	关于我S组为什么考炸了
	T1，贪心后没有想二分优化，写了个三分，没错，就是三分。
	T2，subway，题面懂得都懂，让我误以为这题不可做,于是遂放.赛后再做30min想出，30min写完。 
*/
/*
	Sakura最好了。
*/ 
