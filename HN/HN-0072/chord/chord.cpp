// 喵？
// 说好的没中文呢喵？
// 先准备好长难句喵 QwQ
// uniform_int_distribution
// high_resolution_clock::now().time_since_epoch().count()
// 猫猫要认真打了喵，打完就得 AFO 了喵 QAQ
// 猫猫不会卖萌 QAQ
// 最后一舞了喵

/*
int red()
{
    int ret=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9')
    {
        ret*=10;ret+=c-'0';
        c=getchar();
    }
    return ret;
}
*/

// T1 使 lcm(a+x,b+x) 最小喵
// emm
// 首先应该有一个上界喵
// 超过这个上界一定不优喵
// 主要是差值不变而且有最小值喵
// 还有什么不变量吗喵

// 猫猫找到上界了喵
// lcm(a,b)>=max(a,b)
// 所以 max(a+x,b+x)>=lcm(a,b) 时后面的一定不优喵
// 上界 max(a+x,b+x)<lcm(a,b)，但是还不够小喵
// 哎 t<=100？

// emm
// 进行一些暴力找规律喵
// 感觉一定和差值有很大关系喵

// 猜测喵：最好让 gcd(a+x,b+x)=abs(a-b)?
// 可以证明吗喵？
// 找一下反例吧喵
// ee 打一开始就不对喵
// 1 特判喵？
// 也不对喵
// 那就是 gcd(a+x,b+x,abs(a-b))=abs(a-b)?
// 好像是 gcd(a+x,b+x,abs(a-b))=gcd(a+x,b+x) 喵
// 即公约数是差值的因数喵 <-upd:这句话好像不对喵，但是确实是这个结论喵
// 扩大一点范围验证喵

// 300 以内对的喵
// emm 怎么用喵
// 一定是最小的 x 使这个条件成立吗喵？
// 那先得做质因子分解的亚子喵
// 好像不对喵
// 已经快 1h 了喵
// 不能急喵

// 猫猫刚发现没这么麻烦喵
// 全试一遍取 lcm 最小的就行了喵
// ee 不一定是质因子喵
// 卡了喵卡了喵
// oo 30 以内全对上了喵
// 复杂度 O(T sqrt(n)*log(n))
// t<=100，sqrt(n)*log(n) 大约是 10000 左右喵
// 好像做出来了喵！
// 要求不高，给个一等就可以喵
// 300 以内验证正确喵！
// 随机数来喵
// 三万组随机跑得不是很快喵
// emm 等着吧喵
// 代价是 1.5h QAQ
// ee 暴力跑得太慢了喵

// 大样例全过喵
// 那 T1 就结束了喵 QvQ
// 开始雷霆大骗分环节喵
// 猫猫有点落后了喵
// 这大概是个数论结论题喵，别保龄喵

#include<iostream>
#define LL long long
using namespace std;

LL gcd(LL a,LL b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}

LL lcm(LL a,LL b)
{
    return a*b/gcd(a,b);
}

LL Abs(LL x)
{
    return x<0?-x:x;
}

LL solve2(LL a,LL b)
{
    if(a==b)return a;
    LL T=Abs(a-b);
    LL ans=0,flg=lcm(a,b);
    for(LL i=1;i*i<=T;i++)
    {
        if(T%i==0)
        {
            LL k=(b+i-1)/i;
            LL tmp=i*k;
            LL x=tmp-b;
            if(flg>lcm(a+x,b+x))
            {
                ans=x;
                flg=lcm(a+x,b+x);
            }

            LL p=T/i;
            k=(b+p-1)/p;
            tmp=p*k;
            x=tmp-b;
            if(flg>lcm(a+x,b+x))
            {
                ans=x;
                flg=lcm(a+x,b+x);
            }
        }
    }
    
    
    return flg;
}

// LL solve1(LL a,LL b)
// {
//     LL ret=lcm(a,b);
//     LL lim=lcm(a,b)-max(a,b);
//     LL opt=0;
//     for(LL x=1;x<lim;x++)
//     {
//         if(ret>lcm(a+x,b+x))
//         {
//             ret=lcm(a+x,b+x);
//             opt=x;
//         }
//     }
//     // cout<<a<<' '<<b<<' '<<opt<<' '<<ret<<'\n';
//     return opt;
// }

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        LL a,b;
        cin>>a>>b;
        cout<<solve2(a,b)<<'\n';
    }
    return 0;
}