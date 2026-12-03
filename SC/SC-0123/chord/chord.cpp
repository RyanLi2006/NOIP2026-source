#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
using namespace std;
#define lint long long
#define line inline

#define endl putchar('\n')

line lint read(){
    lint x=0;int f=1;char c=getchar();
    while(c<'0' or c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0' and c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
    return x*f;
}

line void wte(lint x){
    static int sta[40],top=0;
    if(x<0) putchar('-'),x=-x;
    do{sta[++top]=x%10;x/=10;}while(x);
    while(top) putchar(sta[top--]+48);
    return putchar(' '),void();
}

/*
 给定 a b 选择非负整数 x 使得 lca(a+x,b+x) 最小
 lcm 有什么性质 最理想情况是找到 x 使得 a+x|b+x 
 lcm 是否单调不降 否 
 delta = |a-b| 是不会改变的 gcd|a+b 那是否也有 gcd|delta ?
 有的 至少现在打出来是这样 而且发现 gcd 随着 delta 循环
 那贪心的 我们只需要枚举 delta 个 x 就可以 原来特殊性质有提示
 那素数点有什么 大胆猜测 delta 为素数那 x = delta 时最优 否 ans = delta<<1
 考虑普遍做法 发现答案均在第一个 gcd(a',b') = delta 处 
 看看 a-delta b-delta 我声称我瞪出来了 1h 未 打暴力了
 难道是枚举 delt 的因子 ? 那还要考虑这时候 a b 是多少 
 1.5h 左右通过所有大样例
*/

lint a,b,delt,e,k,x;

line lint gcd(lint a,lint b){
    return (!b)?(a):(gcd(b,a%b));
}

line lint lcm(lint a,lint b){
    return a/gcd(a,b)*b;
}

line void sol(){
    a=read(),b=read();
    delt=abs(a-b);
    lint ans=lcm(a,b);
    for(int i=1;i<=sqrt(delt);++i) if(!(delt%i)){
        e=i;
        k=(a+e-1)/e;
        x=e*k-a;
        ans=min(ans,lcm(a+x,b+x));

        e=delt/i;
        k=(a+e-1)/e;
        x=e*k-a;
        ans=min(ans,lcm(a+x,b+x));
    }
//    cout<<"		ans = ";
    wte(ans),endl;
    return ;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
output:
12
9
10
10
18
*/

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("A.ans","w",stdout);
	
    int c=read(),T=read();
    while(T--) sol();
    return 0;
}