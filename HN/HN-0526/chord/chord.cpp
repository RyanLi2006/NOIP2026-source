#include<bits/stdc++.h>
#define int long long
const int MAXN=1e5+10;
using namespace std;
int C,T;
int solve(int a,int b,int c){
    int res=1e18+10;
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            int j=c/i,x=((i-b)%i+i)%i;
            res=min(res,((a+x)*(b+x)/i));
            x=((j-b)%j+j)%j;
            res=min(res,(a+x)*(b+x)/j);
        }
    }
    return res;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        int a,b,c;
        cin>>a>>b;
        if(a<b)swap(a,b);
        c=a-b;
        if(c==0)c=a;
        cout<<solve(a,b,c)<<"\n";
    }
    return 0;
}/*说实话，体验选手的代码会公开吗，会的话迷惑行为大赏我还要上喵！
现在是9:25，我竟然过T1大洋里了
为什么写了这么久呢？啊哈把题面看成给定x了，然后大脑自动修改题面为给出a,b,x求最小的|a+a1x-(b+b1)x|就是说a和b可以随意加
后来发现是lcm，妈呀这我怎么会写
唔忙忙碌碌推了会公式开始从阳历找特点，发现题目读错了
就说嘛，特殊性质给了|a-b|怎么可能式子里面没有
然后疯狂写，发现阳历1和阳历2分别错一个
找到了，策略有点小问题
无伤大雅
改掉了再调调代码错误就过大洋里了                                 
wc这个键盘的空格键好难按啊，空间也好小，手都张不开，旁边两个人的手差不多>-<这样子，挤死我了，吐槽【数据删除】中学
今年是我第一次考noip欸，希望有新手保护期吧                          
现在想起来还是生气，S组Floyd写成ijk把6勾败掉了，还好占了性别优势，noip我来啦喵
哇我写了好久啊，现在都9:36了*/