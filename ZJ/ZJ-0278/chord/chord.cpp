#include<iostream>
#include<cmath>
#include<set>
using namespace std;
//rp++
//freopen(你被骗了
//((5d6d16d))<ruby>Never gonna</ruby> | (3.3.2~)<ruby>give you up,</ruby> | 2（接下句）|
//ruby cyan - hai - nani de suki（有端联想）
#define int long long
//吾日三省吾身：开ll够吗
int gcd(int x,int y) {
	if(y==0)return x;
	return gcd(y,x%y);
}
bool is_prime(int x) {
	if(x==1)return 0;
	int mx=sqrt(x);
	for(int i=2; i<=mx; i++)
		if(!(x%i))return 0;
	return 1;
}
int T,a,b;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--) {
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else if(a-b==1)cout<<a*b<<'\n';
		else {
			int c=a-b;
			int x=0;
			//b是c的因数或倍数
			if(b>c)x=c-(b-1)%c-1;//倍数
			else { //因数
				//至多$2\sqrt(c)$个因数即6e4，直接枚举
				for(int i=1; i*i<=c; i++)if(!(c%i)) {
						if(i>=b) {
							x=i-b;
							break;
						}
						if(c/i>=b)x=c/i-b;
					}
			}
			cout<<(b+x)*(a+x)/gcd(a+x,b+x)<<'\n';
		}
	}
	return 0;
}
/*
即将退役的牢OIer教你不改源文件的freopen就跑样例
首先把所有样例都复制过来
然后写两个程序
data.cpp
```cpp
#include<iostream>
using namespace std;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chordX.in","r",stdin);//X是样例编号，需要手动修改
	freopen("chord.in","w",stdout);
	string x;
	while(getline(cin,x))cout<<x<<'\n';
	return 0;
}
```
check.cpp
```cpp
#include<iostream>
using namespace std;
signed main(){
	system("fc chord.out chordX.ans");
	system("pause");
	return 0;
}
```
然后先跑data，再跑chord，最后check
大肥鱼曾经给我写过一个把数据转移、运行和比较融到一起的程序，可惜代码太长记不住
*/
/*
停之，大样例怎么这么水啊，シシフ你会不会造数据
*/
/*
6.认证期间利用各种方式向其他考生传递信息等违规行为，该考生将被立刻取消认证资格，并受三年之内不得参加认证的处罚。程序中不得出现不文明词语，否则后果自负！
感觉此处使用了互文和强调的手法，将问候语言与违规行为并置，生动形象地表达了对于暴戾语言的禁三之情
*/
