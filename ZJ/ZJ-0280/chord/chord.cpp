#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int lcm(int a,int b){
    return a*b/__gcd(a,b);
}
int a,b;
int g[100010];
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0){cout<<a<<'\n';return;}
    int k=a-b;
    int m=0;
    for(int i=1;i*i<=k;i++){
        if(k%i==0){
            g[++m]=i;
            if(i*i!=k) g[++m]=k/i;
        } 
    }
    sort(g+1,g+m+1);
    for(int i=1;i<=m;i++){
        if(g[i]>=b){
            cout<<lcm(g[i],a-b+g[i])<<'\n';
            return;
        }
    }//这是第一种情况，假设第一个值够小
    b=((b+k-1)/k)*k;
    a=b+k;
    cout<<lcm(a,b)<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
即求
x=(k-1)
a+x=bk+kx这个问题
怎么感觉像是矩阵，坏了，早知道考前多复习复习了
先看看这个k有没有什么计算方法吧
a=1000000000 b=999999999
a+x=bk+xk=999999999000000000
注意到，这个问题本质上可以转化为
a+x=kx(b=0)
当然，这无疑是很敷衍的， 但在计算上这自然是成立的，因为你所需要计算的是你最小需要补全多少
不过很明显，这需要排除一种情况，这两个数之差为1
很明显，这种情况下无解（1 2不算）
我还需要看一下有没有其他情况下同样不是直接找这两个值的
紧急通知，发现一个非常神奇的东西
a-b=kx
使得，这无疑是非常好证明的，并且也是非常有用的，但暂时没发现怎么用
先看看吧再
不对，问题列错了吧，没列错啊
不对，我这种思路的反例出现了，3 13
这个问题时实际k=3而非4
而我很快也思考出来问题所在了
目前的倍率由于你往上加了东西是会减小的，所以你不能只纠结于这个倍率
你是要把这个倍率往下的所有东西看一番
但这同时又出现了一个问题，1e9和3怎么办？
这种情况下出现的值能轻松让你超时，所以我们必须找出一个下界
我们先用最大的k来一个个去判
到时候多组几组数据看看会不会超时
赛场上出了点问题，但是问题不大，先去看一下后几题，把保底的暴力分给拿到手
看完第二题，还可以打， 先过来冲刺一手T1，再给我最后30min
这道题的本质为
(a+x)(b+x)/gcd(a+x,b+x)
上方为
a*b+(a+b)*x+x*x
下方为
gcd(a+x,b+x)
这时候和k就是完全无关的了
哦，等等，等等，等等



10:10，终于解出来了，这打乱了我原本的计划，但问题不大
*/