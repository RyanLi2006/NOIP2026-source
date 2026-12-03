#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll =long long;

ll gcd(ll a,ll b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}

void solved(){
	ll a,b;cin>>a>>b;
	if(a==b){cout<<a<<endl;return;}
	if(a>b)swap(a,b);
	ll c=b-a;
	ll l=1,r=b;
	while(l<r){
		ll mid=l+r>>1;
//		cout<<mid<<endl;
		if(c*mid>=a)r=mid;
		else l=mid+1;
	}
//	cout<<r*c<<endl;
	ll x;
	if((r*c%a)%(r*c/a)==0)x=(r*c%a)/(r*c/a);
	else x=r*c-a;
	a+=x,b+=x;
	ll d=gcd(b,a);
//	cout<<d<<endl;
	cout<<a*b/d<<endl;
}
//0 1 398999 1198999
//0 1 4 13
//fc chord4.out chord4.ans
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int num;cin>>num;
	int t;cin>>t;while(t--)
	solved();
	return 0;
}
/*calm ,determined nevergive up!
首先，如果不改动，那么最小的间隔时间即为a*b / gcd (a,b)
如果改动，我们会使得这个间隔时间变得更小
变为 (a+x)*(b+x)/gcd(a+x,b+x)
那么对于A性质，由于加的数相同，所以最后无论如何都没有办法取得最小
比如 2 7 ,可以变为5 10
做差？
观察C性质，由于差的是质数
不妨令b>a,那么记c=b-a
令a+x=k1*c,那么b+x=(k1+1)*c
所以他们的gcd即为c, 此时，有答案为(k1*c)*(k1+1)*c / c =k1*c*(k1+1)
那么到这里差不多就解了
为(k1^2 +k1)*c 
最后即为找最小的x令a+x=k1*c,我们可以二分找到第一个最小的k1,就是看c*多少倍的mid会大于等于a
特别地，当c=0的时候，直接输出a或b即可
简单二分一下
推导有点问题，因为这里默认了c>a
比如 398999 1198999
这里输出了1600000
答案是1200000
所以我们不能简单地认为差值c即为a一定要补全到的
所以上面的公式错了
也不能说完全错，因为我们这里，可以使得k1为一个浮点数
但浮点数势必带来精度误差
不妨说，在我们得到r的情况下，此时c*r可能是a+x的倍数
如果大于等于a的两倍，那么说明a只用填充到较小的值就可以了
所以此时就转化成
找到最小的x，使得k1*r/(a+x)>=1
所以可以让k1*r%(a),即为答案 
不对，还是需要慎密考虑
但是浮点数是一定对的，只是有误差而已
所以c*r 对a 的余数和 c*r /a 是有一定关系的
当c*r%a 可以整除 c*r/a的时候，说明a只需要加上这个值
否则，说明a至少要加到c*r 
solved 
*/
