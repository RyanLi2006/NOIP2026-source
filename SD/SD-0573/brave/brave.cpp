#include"bits/stdc++.h"
#define F(J) for(int j=1;j<=J;++j)
#define int long long
using namespace std;
/*{
“勇者”？
这么说，你很勇哦
开玩笑，我超勇的好不好
我超会喝的啦
超会喝？
身材蛮结实的嘛
杰……杰哥，你干嘛啊？
都几岁了，还害羞
我看你，是完全不懂哦
懂，懂什么嘛
我房间里，有一些好康的
是新游戏哦？
什么新游戏，比游戏还刺激
还可以教你 转(deng)大(dua)人(lang)哦
转大人？
来来来来看来看
杰哥，酒……
拿拿拿来来来……
（以下内容付费解锁）

好了好了不闹了
 
}
*/
/*
模拟倒是好写就是分太少
很显然模拟的时间复杂度最坏是O(Σ{1~t}Σ{1~q}r)
这题肯定考预处理，因为你事先不知道Y多大
首先特殊情况看
b比y左右怪物的a都小 -> 输出b
r小于y到最近怪物的距离 ^
b大于x最大的怪物的x      ^
其余的都可以保证蛹者的攻击力严格大于b
发现蛹者被击败之后会立刻转向下一次再走，也就是说不可能时间加一之后蛹者还在原位置
真是个蛄蛹者
先别考虑时间复杂度
啥预处理方法能快一些 
哦，可以把时间复杂度缩到接近O(tn)，也就是…… 5e10……
管你那么多暴力走起 

液！
管你那么多先打CD 
*/
int c,t,n,q,a[514114],x[514114];
void solve(){
	int b,y,r;
	cin>>b>>y>>r;
	//製約は難しくない。でも…… 
	//确定在哪两个怪物之间
	//然后每次计算能打哪个怪、打完后蛹者的方向、时间够不够
	//以及打完后蛹者的方向是否没怪了
	//然后把打死的那个更新，两边扩散
	//来先看看咋确定在哪两个怪物中间很显然二分对吧
	int lm,rm,dir=1/*1 right -1 left*/;
	if(y>x[n]){
		cout<<b<<' ';
		return;
	}if(y<x[1]){
		lm=-1,rm=1;
	}else{
		lm=1,rm=n;
		while(rm-lm-1){
			int mid=(lm+rm)/2;
			if(x[mid]>y){
				rm=mid;
			}else{
				lm=mid;
			}
		}
	}while(r>0){
		if(a[lm]>b&&a[rm]>b){
			break;
		}if(dir+1){
			if(rm>n){
				break;
			}if(r<(x[rm]-y)){
				break;
			}if(b>=a[rm]){
				r-=(x[rm]-y);
				y=x[rm];
				b+=a[rm];
				rm++;
				continue;
			}else{
				if(r<(x[rm]-y+x[rm]-x[lm])){
					break;
				}r-=x[rm]-y+x[rm]-x[lm];
				y=x[lm];
				b+=a[lm];
				--lm;
				dir=-dir;
				continue;
			}
		}else{
			if(!lm){
				break;
			}if(r<(y-x[lm])){
				break;
			}if(b>=a[lm]){
				r-=(y-x[lm]);
				y=x[lm];
				b+=a[lm];
				--lm;
				continue;
			}else{
				if(r<(y-x[lm]+x[rm]-x[lm])){
					break;
				}r-=y-x[lm]+x[rm]-x[lm];
				y=x[rm];
				b+=a[rm];
				++rm;
				dir=-dir;
			}
		}
	}cout<<b<<' ';
	return;
}
signed main(){
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	F(t){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}for(int i=1;i<=n;++i){
			cin>>x[i];
		}for(int i=1;i<=q;++i){
			solve();
		}cout<<'\n';
	}
	return 0;
}

/*
0 1
4 4
5 3 2 10
-4 -2 1 3
3 0 1000
4 4 4
1 -3 100000
1 2 7
e:13 4 1 7
*/

//この夜は終わらない！ 
//月は满ちも欠けもせず！ 
