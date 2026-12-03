#include<iostream>
#include<cmath>
#define N 100050 
#define int unsigned long long 
using namespace std;
int gcd(int l,int t){
	if(t==0)return l;
	else return gcd(t,l%t);
}
void solve(){
	int a,b,ans=3e18;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';return;
	}
	for(int i=0;i<=a-b;i++){
		int c=(a+i)*(b+i)/gcd(a+i,b+i);
		ans=min(ans,c);
	}
	if(ans==(int)3e18)ans=a*b;
	cout<<ans<<'\n';
}
/*void solve1(){
	int a,b,ans=3e18;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';return;
	}
	for(int i=1;i<=300000;i++){
		int aa=i*(a-b);
		int x=aa-a;
		int bb=x+b;
		if(aa>0&&bb>0&&aa>a&&bb>b&&aa%bb==0)ans=min(ans,aa);
	}
	cout<<ans<<'\n';
}*/
signed main(){
	//不能像CSP一样爆挂了
	//luogu id:wurundong
	//不要进迷惑行为大赏
	//freopen(其实骗你的哈哈哈我可没有注释) 
	//发现一个规律，gcd(a+i,b+i)是循环的周期,周期恰好是|b-a| 
	//所以只要循环这个周期就能做到找到最小答案 
	//现在我会了75pts做法,先写吧 
	//写完，8:53分,考虑优化
	//8:59 想到,观察答案发现,这个时候lcm(a+x,b+x)应该等于max(a+x,b+x)的. 
	//9:17 纸上得来终觉浅 令人忍俊不禁,可以让大的数为a,答案一样的哈哈哈 
	//现在问题转化为，找第一个(a+i,b+i),使得gcd(a+i,b+i)=b+i,也就是a+i整除b+i.
	//发现,有可能ans为INF,加特判 
	//chord6.in x=99999899 hack a=999,999,900 b=1,099,999,890
	//9:44 还不会,绷不住了... 
	//9:52 发现,a-b是恒定的！且当a+i整除b+i的时候,a+i一定整除a-b!
	//若a-b为质数,那答案一定是a-b的倍数,直接特判
	//10:26 完蛋,90pts做法不会. 
	//10:34 我真是服了，刚刚脑抽了忘了ans=i*(a-b)=a+x......
	//10:39 发现自己被hack了,输入11 9,delta=2是质数 但是答案是60 我得出答案是3e18 
	//10:43 答案不一定a-b倍数，所以我决定放弃T1,75pts足够.T2是模拟
	//12:24 看完T234发现自己全部不会，包括暴力。所以我认为所有的希望在T1. 
	//自己75pts的暴力跟对拍比较，1800组都是对的。所以冲一下正解. 
	//四题难度，由于T4我一眼都没看，但是出题人不可能设置紫在T4，所以四题我觉得是绿紫紫黑/绿紫黑黑/绿蓝黑黑/黄蓝黑黑 
	//12:35 死了 还是想不出来
	//怎么前两题不考图论啊没图论我怎么做我最喜欢做图论了最高切紫图论为什么不出！！！
	//气死我了2025T1T2没图论2026也没有我真的服了
	//12:40 想了要不要AFO,但是还是不愿意。IloveOI,平常的许多快乐是OI给的
	//我愿意高二再上来打noip,拿到省一
	//今年不可能了 
	//12:58 发现自己T1浪费了1h50min.这些时间够我调出T3暴力。服了。 
	//12:59 总分预估:75+0+0+0=75pts.希望有省三。 
	//13:00 bye.
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,t;cin>>id>>t;
	while(t--)solve();
	return 0;
}
